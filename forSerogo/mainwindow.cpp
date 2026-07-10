#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QFileDialog>
#include <QDirIterator>
#include <QVector>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->ListFrom->setModel( fromModel);
    ui->ListTo->setModel( toModel);

    player = new QMediaPlayer(this);
    audio = new QAudioOutput(this);
    player->setAudioOutput(audio);
    audio->setVolume(0.7);
    connect(player, &QMediaPlayer::positionChanged, this, &MainWindow::changedPosition);
    connect(player, &QMediaPlayer::durationChanged, this, &MainWindow::chandedRange);

    connect(ui->PBPlay, &QPushButton::clicked, player, &QMediaPlayer::play);
    connect(ui->PBStop, &QPushButton::clicked, player, &QMediaPlayer::pause);
    connect(ui->ListFrom->selectionModel(), &QItemSelectionModel::selectionChanged, this, &MainWindow::getSelection);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_PBChooseFrom_clicked()
{
    choosePath(ui->ListFrom, ui->TLFrom);
}

void MainWindow::on_PBChooseTo_clicked()
{
    choosePath(ui->ListTo, ui->TLTo);
}

void MainWindow::addToList(QListView *list, QString path)
{
    QStringList filters;
    filters << "*.mp3";
    QDirIterator iter(path, filters, QDir::Files | QDir::NoDotAndDotDot, QDirIterator::Subdirectories);
    QVector<Node> files;
    while (iter.hasNext()) {
        iter.next();
        files.push_back(Node(iter.fileName(), iter.filePath()));
    }
    qobject_cast<ItemModel*>(list->model())->setModel(files);
}

void MainWindow::choosePath(QListView *list, QLabel *label)
{
    QString directoryPath = QFileDialog::getExistingDirectory(
        this,
        "Выберите папку",
        QDir::homePath(),
        QFileDialog::ShowDirsOnly | QFileDialog::DontResolveSymlinks
        );

    if (!directoryPath.isEmpty()) {
        label->setText("Выбранная папка: " + directoryPath);
        addToList(list, directoryPath);

        if (list == ui->ListTo){
            m_pathTo = directoryPath;
        }
    } else {
        label->setText("Выбрите папку");
    }
}


void MainWindow::on_PBAdd_clicked()
{
    QModelIndexList selectedIndexes = ui->ListFrom->selectionModel()->selectedIndexes();
    if (m_pathTo.isEmpty()){
        QMessageBox::warning(this, "предупреждение", "вы не выбрали папку куда сохранять файлы!");
        return;
    }
    if (selectedIndexes.isEmpty()){
        QMessageBox::warning(this, "предупреждение", "вы не выбрали трек чтобы его добавить!");
        return;
    }

    QModelIndex index = selectedIndexes.first();
    QString sourcePath = fromModel->getPath(index);
    QString filename = fromModel->getName(index);
    QFile::copy(sourcePath, m_pathTo + "/" + filename);
    toModel->addData(filename, m_pathTo + "/" + filename);

    if (index.row() == fromModel->rowCount()-1){
        QMessageBox::information(this, "поздравляем", "это был последний трек!");
        return;
    }
    QModelIndex nextIndex = index.sibling(index.row()+1, 0);
    ui->ListFrom->selectionModel()->setCurrentIndex(nextIndex, QItemSelectionModel::ClearAndSelect | QItemSelectionModel::Rows);
}


void MainWindow::on_PBNo_clicked()
{
    QModelIndexList selectedIndexes = ui->ListFrom->selectionModel()->selectedIndexes();
    if (selectedIndexes.isEmpty()){
        QMessageBox::warning(this, "предупреждение", "вы не выбрали трек чтобы перейти на следующий!");
        return;
    }

    QModelIndex index = selectedIndexes.first();
    if (index.row() == fromModel->rowCount()-1){
        QMessageBox::information(this, "поздравляем", "это был последний трек!");
        return;
    }
    QModelIndex nextIndex = index.sibling(index.row()+1, 0);
    ui->ListFrom->selectionModel()->setCurrentIndex(nextIndex, QItemSelectionModel::ClearAndSelect | QItemSelectionModel::Rows);
}

void MainWindow::changedPosition(qint64 position)
{
    if (!ui->HSMusic->isSliderDown()){
        flagIsUserMoveSlider = false;
        ui->HSMusic->setSliderPosition(position);
        flagIsUserMoveSlider = true;
    }
}

void MainWindow::chandedRange(qint64 range)
{
    ui->HSMusic->setRange(0, range);
}

void MainWindow::getSelection(const QItemSelection &selected, const QItemSelection &deselected)
{
    if (selected.isEmpty()) return;
    QUrl songUrl = QUrl::fromLocalFile(fromModel->getPath(selected.indexes().first()));
    player->setSource( songUrl);
    player->play();
}


/*void MainWindow::on_ListFrom_doubleClicked(const QModelIndex &index)
{
    QUrl songUrl = QUrl::fromLocalFile(fromModel->getPath(index));
    player->setSource( songUrl);
    player->play();
}


void MainWindow::on_ListFrom_clicked(const QModelIndex &index)
{
    QUrl songUrl = QUrl::fromLocalFile(fromModel->getPath(index));
    player->setSource( songUrl);
    player->play();
}*/


void MainWindow::on_HSMusic_valueChanged(int value)
{
    if (flagIsUserMoveSlider){
        player->setPosition(value);
    }
}


#include "mainwindow.h"
#include "ui_mainwindow.h"
#include"QDir"
#include"QMessageBox"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
//    QDir dir;
//    foreach (QFileInfo var,dir.drives())
//    {
//        ui->comboBox->addItem(var.absoluteFilePath());
//    }

     QDir dir2("C:/Embedded");
     dir2.setFilter(QDir::NoDotAndDotDot | QDir::AllEntries);
     foreach (QFileInfo var,dir2.entryInfoList())
     {
         ui->comboBox->addItem(var.absoluteFilePath());

     }
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_comboBox_currentTextChanged(const QString &arg1)
{
    ui->listWidget->clear();
    if(arg1=="C:/Embedded/sravani")
    {
        QDir dir3("C:/Embedded/sravani");
        dir3.setFilter(QDir::NoDotAndDotDot | QDir::AllEntries);
        foreach (QFileInfo var,dir3.entryInfoList())
        {
            if(var.isDir())
            {
                 ui->listWidget->addItem("Dir:" + var.absoluteFilePath());
            }
            if(var.isFile())
            {
                 ui->listWidget->addItem("File:" + var.absoluteFilePath());
            }

        }
    }

    if(arg1=="C:/Embedded/cprograms")
    {
        QDir dir4("C:/Embedded/cprograms");
        dir4.setFilter(QDir::NoDotAndDotDot | QDir::AllEntries);
        foreach (QFileInfo var,dir4.entryInfoList())
        {
            if(var.isDir())
            {
                 ui->listWidget->addItem("Dir:" + var.absoluteFilePath());
            }
            if(var.isFile())
            {
                 ui->listWidget->addItem("File:" + var.absoluteFilePath());
            }

        }
    }


}


void MainWindow::on_pushButton_clicked()
{
    QDir dir("C:/Embedded/sravani/nova");

    if(dir.exists())
    {
        QMessageBox::information(this,"title","file already exist");
    }

    else{
        dir.mkpath("C:/Embedded/sravani/nova");
    }
}


/********************************************************************************
** Form generated from reading UI file 'MonitorPage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MONITORPAGE_H
#define UI_MONITORPAGE_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MonitorPageClass
{
public:
    QGridLayout *gridLayout_2;
    QFrame *toolbarFrame;
    QHBoxLayout *toolbarLayout;
    QPushButton *btnOpenCamera;
    QPushButton *btnStopMonitor;
    QPushButton *btnLoadVideo;
    QPushButton *btnStartDetection;
    QPushButton *btnStopDetection;
    QPushButton *btnScreenshot;
    QSpacerItem *toolbarSpacer;
    QPushButton *btnSettings;
    QPushButton *btnAbout;
    QFrame *deviceListFrame;
    QVBoxLayout *deviceListLayout;
    QHBoxLayout *deviceTitleLayout;
    QLabel *deviceListTitle;
    QPushButton *btnAddDevice;
    QPushButton *btnRefreshDevice;
    QLineEdit *searchEdit;
    QTreeWidget *deviceTree;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout_2;
    QFrame *videoFrame;
    QHBoxLayout *horizontalLayout_2;
    QLabel *videoTitle;
    QLabel *fpsLabel;
    QLabel *resolutionLabel;
    QLabel *timeLabel;
    QSpacerItem *videoHeaderSpacer;
    QPushButton *btnFullscreen;
    QPushButton *btnRecord;
    QPushButton *btnMore;
    QFrame *frame;
    QGridLayout *gridLayout;
    QLabel *videoDisplay;
    QVBoxLayout *verticalLayout;
    QFrame *statsFrame;
    QVBoxLayout *statsLayout;
    QLabel *statsTitle;
    QGridLayout *statsGrid;
    QFrame *todayAlarmFrame;
    QVBoxLayout *todayAlarmLayout;
    QLabel *todayAlarmIcon;
    QLabel *todayAlarmLabel;
    QLabel *todayAlarmValue;
    QLabel *todayAlarmChange;
    QFrame *todayDetectionFrame;
    QVBoxLayout *todayDetectionLayout;
    QLabel *todayDetectionIcon;
    QLabel *todayDetectionLabel;
    QLabel *todayDetectionValue;
    QLabel *todayDetectionChange;
    QFrame *avgFpsFrame;
    QVBoxLayout *avgFpsLayout;
    QLabel *avgFpsIcon;
    QLabel *avgFpsLabel;
    QLabel *avgFpsValue;
    QLabel *avgFpsStatus;
    QFrame *cpuUsageFrame;
    QVBoxLayout *cpuUsageLayout;
    QLabel *cpuUsageIcon;
    QLabel *cpuUsageLabel;
    QLabel *cpuUsageValue;
    QLabel *cpuUsageStatus;
    QFrame *systemInfoFrame;
    QVBoxLayout *systemInfoLayout;
    QLabel *systemInfoTitle;
    QFrame *systemInfoContent;
    QFormLayout *systemInfoForm;
    QLabel *label_1;
    QLabel *sysUptime;
    QLabel *label_2;
    QLabel *opencvVersion;
    QLabel *label_3;
    QLabel *detectionModel;
    QLabel *label_4;
    QLabel *inferenceDevice;
    QHBoxLayout *horizontalLayout;
    QFrame *alarmFrame;
    QVBoxLayout *alarmLayout;
    QHBoxLayout *alarmHeader;
    QLabel *alarmTitle;
    QSpacerItem *alarmHeaderSpacer;
    QPushButton *btnClearAlarm;
    QTableWidget *alarmTable;
    QFrame *logFrame;
    QVBoxLayout *logLayout;
    QHBoxLayout *logHeader;
    QLabel *logTitle;
    QSpacerItem *logHeaderSpacer;
    QPushButton *btnClearLog;
    QTextEdit *logTextEdit;
    QFrame *statusBar;
    QHBoxLayout *statusBarLayout;
    QHBoxLayout *systemStatusLayout;
    QLabel *systemStatusIcon;
    QLabel *systemStatusText;
    QHBoxLayout *cameraStatusLayout;
    QLabel *cameraStatusIcon;
    QLabel *cameraStatusText;
    QHBoxLayout *opencvStatusLayout;
    QLabel *opencvStatusIcon;
    QLabel *opencvStatusText;
    QHBoxLayout *detectionStatusLayout;
    QLabel *detectionStatusIcon;
    QLabel *detectionStatusText;
    QSpacerItem *statusBarSpacer;
    QLabel *currentTime;

    void setupUi(QWidget *MonitorPageClass)
    {
        if (MonitorPageClass->objectName().isEmpty())
            MonitorPageClass->setObjectName("MonitorPageClass");
        MonitorPageClass->resize(1084, 883);
        MonitorPageClass->setStyleSheet(QString::fromUtf8("\n"
"QWidget {\n"
"    background-color: #1e293b;\n"
"    color: #cbd5e1;\n"
"}\n"
"\n"
"QPushButton {\n"
"    background-color: #334155;\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    padding: 8px 16px;\n"
"    color: #cbd5e1;\n"
"    font-size: 13px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #475569;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #64748b;\n"
"}\n"
"\n"
"QLineEdit {\n"
"    background-color: #334155;\n"
"    border: 1px solid #475569;\n"
"    border-radius: 4px;\n"
"    padding: 6px 12px;\n"
"    color: #cbd5e1;\n"
"}\n"
"\n"
"QTreeWidget {\n"
"    background-color: #1e293b;\n"
"    border: none;\n"
"    color: #cbd5e1;\n"
"}\n"
"\n"
"QTreeWidget::item {\n"
"    padding: 8px;\n"
"}\n"
"\n"
"QTreeWidget::item:hover {\n"
"    background-color: #334155;\n"
"}\n"
"\n"
"QTreeWidget::item:selected {\n"
"    background-color: #334155;\n"
"    color: #ffffff;\n"
"}\n"
"\n"
"QTreeWidget QScrollBar:vertical {\n"
"    width: 6px;\n"
"    background-color: #1"
                        "e293b;\n"
"}\n"
"\n"
"QTreeWidget QScrollBar::handle:vertical {\n"
"    background-color: #475569;\n"
"    border-radius: 3px;\n"
"}\n"
"\n"
"QTableWidget {\n"
"    background-color: #334155;\n"
"    border: none;\n"
"    color: #cbd5e1;\n"
"    gridline-color: #475569;\n"
"}\n"
"\n"
"QTableWidget::item {\n"
"    padding: 8px;\n"
"    border-bottom: 1px solid #475569;\n"
"}\n"
"\n"
"QTableWidget::header {\n"
"    background-color: #1e293b;\n"
"    color: #94a3b8;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QScrollArea {\n"
"    border: none;\n"
"}\n"
"\n"
".QFrame {\n"
"    background-color: #334155;\n"
"    border-radius: 8px;\n"
"}\n"
"\n"
".QFrame .title {\n"
"    font-size: 14px;\n"
"    font-weight: bold;\n"
"    color: #ffffff;\n"
"}\n"
"\n"
".QFrame .value {\n"
"    font-size: 28px;\n"
"    font-weight: bold;\n"
"    color: #ffffff;\n"
"}\n"
"\n"
".QFrame .subtext {\n"
"    font-size: 12px;\n"
"    color: #94a3b8;\n"
"}\n"
"   "));
        gridLayout_2 = new QGridLayout(MonitorPageClass);
        gridLayout_2->setObjectName("gridLayout_2");
        toolbarFrame = new QFrame(MonitorPageClass);
        toolbarFrame->setObjectName("toolbarFrame");
        toolbarLayout = new QHBoxLayout(toolbarFrame);
        toolbarLayout->setSpacing(8);
        toolbarLayout->setObjectName("toolbarLayout");
        toolbarLayout->setContentsMargins(16, 8, 16, 8);
        btnOpenCamera = new QPushButton(toolbarFrame);
        btnOpenCamera->setObjectName("btnOpenCamera");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icons/camera.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnOpenCamera->setIcon(icon);

        toolbarLayout->addWidget(btnOpenCamera);

        btnStopMonitor = new QPushButton(toolbarFrame);
        btnStopMonitor->setObjectName("btnStopMonitor");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icons/stop.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnStopMonitor->setIcon(icon1);

        toolbarLayout->addWidget(btnStopMonitor);

        btnLoadVideo = new QPushButton(toolbarFrame);
        btnLoadVideo->setObjectName("btnLoadVideo");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icons/folder.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnLoadVideo->setIcon(icon2);

        toolbarLayout->addWidget(btnLoadVideo);

        btnStartDetection = new QPushButton(toolbarFrame);
        btnStartDetection->setObjectName("btnStartDetection");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/icons/play.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnStartDetection->setIcon(icon3);

        toolbarLayout->addWidget(btnStartDetection);

        btnStopDetection = new QPushButton(toolbarFrame);
        btnStopDetection->setObjectName("btnStopDetection");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/icons/stop_red.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnStopDetection->setIcon(icon4);

        toolbarLayout->addWidget(btnStopDetection);

        btnScreenshot = new QPushButton(toolbarFrame);
        btnScreenshot->setObjectName("btnScreenshot");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/icons/camera_icon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnScreenshot->setIcon(icon5);

        toolbarLayout->addWidget(btnScreenshot);

        toolbarSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        toolbarLayout->addItem(toolbarSpacer);

        btnSettings = new QPushButton(toolbarFrame);
        btnSettings->setObjectName("btnSettings");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/icons/settings.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnSettings->setIcon(icon6);

        toolbarLayout->addWidget(btnSettings);

        btnAbout = new QPushButton(toolbarFrame);
        btnAbout->setObjectName("btnAbout");
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/icons/info.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnAbout->setIcon(icon7);

        toolbarLayout->addWidget(btnAbout);


        gridLayout_2->addWidget(toolbarFrame, 0, 0, 1, 2);

        deviceListFrame = new QFrame(MonitorPageClass);
        deviceListFrame->setObjectName("deviceListFrame");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(deviceListFrame->sizePolicy().hasHeightForWidth());
        deviceListFrame->setSizePolicy(sizePolicy);
        deviceListFrame->setMinimumSize(QSize(200, 0));
        deviceListFrame->setMaximumSize(QSize(240, 16777215));
        deviceListLayout = new QVBoxLayout(deviceListFrame);
        deviceListLayout->setSpacing(8);
        deviceListLayout->setObjectName("deviceListLayout");
        deviceListLayout->setContentsMargins(8, 8, 8, 8);
        deviceTitleLayout = new QHBoxLayout();
        deviceTitleLayout->setSpacing(8);
        deviceTitleLayout->setObjectName("deviceTitleLayout");
        deviceListTitle = new QLabel(deviceListFrame);
        deviceListTitle->setObjectName("deviceListTitle");
        deviceListTitle->setStyleSheet(QString::fromUtf8("font-weight: bold; font-size: 14px; color: #ffffff;"));

        deviceTitleLayout->addWidget(deviceListTitle);

        btnAddDevice = new QPushButton(deviceListFrame);
        btnAddDevice->setObjectName("btnAddDevice");
        btnAddDevice->setStyleSheet(QString::fromUtf8("background-color: #0d9488; width: 24px; height: 24px; border-radius: 12px;"));

        deviceTitleLayout->addWidget(btnAddDevice);

        btnRefreshDevice = new QPushButton(deviceListFrame);
        btnRefreshDevice->setObjectName("btnRefreshDevice");
        btnRefreshDevice->setStyleSheet(QString::fromUtf8("background-color: transparent; font-size: 16px;"));

        deviceTitleLayout->addWidget(btnRefreshDevice);


        deviceListLayout->addLayout(deviceTitleLayout);

        searchEdit = new QLineEdit(deviceListFrame);
        searchEdit->setObjectName("searchEdit");

        deviceListLayout->addWidget(searchEdit);

        deviceTree = new QTreeWidget(deviceListFrame);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem();
        __qtreewidgetitem->setText(0, QString::fromUtf8("1"));
        deviceTree->setHeaderItem(__qtreewidgetitem);
        deviceTree->setObjectName("deviceTree");
        deviceTree->setHeaderHidden(true);

        deviceListLayout->addWidget(deviceTree);


        gridLayout_2->addWidget(deviceListFrame, 1, 0, 1, 1);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        videoFrame = new QFrame(MonitorPageClass);
        videoFrame->setObjectName("videoFrame");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(videoFrame->sizePolicy().hasHeightForWidth());
        videoFrame->setSizePolicy(sizePolicy1);
        horizontalLayout_2 = new QHBoxLayout(videoFrame);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        videoTitle = new QLabel(videoFrame);
        videoTitle->setObjectName("videoTitle");
        videoTitle->setStyleSheet(QString::fromUtf8("font-weight: bold; font-size: 14px; color: #ffffff;"));

        horizontalLayout_2->addWidget(videoTitle);

        fpsLabel = new QLabel(videoFrame);
        fpsLabel->setObjectName("fpsLabel");
        fpsLabel->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        horizontalLayout_2->addWidget(fpsLabel);

        resolutionLabel = new QLabel(videoFrame);
        resolutionLabel->setObjectName("resolutionLabel");
        resolutionLabel->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        horizontalLayout_2->addWidget(resolutionLabel);

        timeLabel = new QLabel(videoFrame);
        timeLabel->setObjectName("timeLabel");
        timeLabel->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        horizontalLayout_2->addWidget(timeLabel);

        videoHeaderSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(videoHeaderSpacer);

        btnFullscreen = new QPushButton(videoFrame);
        btnFullscreen->setObjectName("btnFullscreen");
        btnFullscreen->setStyleSheet(QString::fromUtf8("background-color: transparent; font-size: 14px;"));

        horizontalLayout_2->addWidget(btnFullscreen);

        btnRecord = new QPushButton(videoFrame);
        btnRecord->setObjectName("btnRecord");
        btnRecord->setStyleSheet(QString::fromUtf8("background-color: transparent; font-size: 14px;"));

        horizontalLayout_2->addWidget(btnRecord);

        btnMore = new QPushButton(videoFrame);
        btnMore->setObjectName("btnMore");
        btnMore->setStyleSheet(QString::fromUtf8("background-color: transparent; font-size: 14px;"));

        horizontalLayout_2->addWidget(btnMore);


        verticalLayout_2->addWidget(videoFrame);

        frame = new QFrame(MonitorPageClass);
        frame->setObjectName("frame");
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout = new QGridLayout(frame);
        gridLayout->setObjectName("gridLayout");
        videoDisplay = new QLabel(frame);
        videoDisplay->setObjectName("videoDisplay");
        videoDisplay->setMinimumSize(QSize(640, 360));
        videoDisplay->setStyleSheet(QString::fromUtf8("background-color: #0f172a; border: none;"));
        videoDisplay->setScaledContents(true);

        gridLayout->addWidget(videoDisplay, 0, 0, 1, 1);


        verticalLayout_2->addWidget(frame);


        horizontalLayout_3->addLayout(verticalLayout_2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        statsFrame = new QFrame(MonitorPageClass);
        statsFrame->setObjectName("statsFrame");
        sizePolicy.setHeightForWidth(statsFrame->sizePolicy().hasHeightForWidth());
        statsFrame->setSizePolicy(sizePolicy);
        statsFrame->setMinimumSize(QSize(200, 0));
        statsFrame->setMaximumSize(QSize(200, 16777215));
        statsLayout = new QVBoxLayout(statsFrame);
        statsLayout->setSpacing(8);
        statsLayout->setObjectName("statsLayout");
        statsLayout->setContentsMargins(12, 12, 12, 12);
        statsTitle = new QLabel(statsFrame);
        statsTitle->setObjectName("statsTitle");
        statsTitle->setStyleSheet(QString::fromUtf8("font-weight: bold; font-size: 14px; color: #ffffff;"));

        statsLayout->addWidget(statsTitle);

        statsGrid = new QGridLayout();
        statsGrid->setSpacing(8);
        statsGrid->setObjectName("statsGrid");
        todayAlarmFrame = new QFrame(statsFrame);
        todayAlarmFrame->setObjectName("todayAlarmFrame");
        todayAlarmLayout = new QVBoxLayout(todayAlarmFrame);
        todayAlarmLayout->setObjectName("todayAlarmLayout");
        todayAlarmLayout->setContentsMargins(8, 8, 8, 8);
        todayAlarmIcon = new QLabel(todayAlarmFrame);
        todayAlarmIcon->setObjectName("todayAlarmIcon");
        todayAlarmIcon->setStyleSheet(QString::fromUtf8("font-size: 16px;"));

        todayAlarmLayout->addWidget(todayAlarmIcon);

        todayAlarmLabel = new QLabel(todayAlarmFrame);
        todayAlarmLabel->setObjectName("todayAlarmLabel");
        todayAlarmLabel->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        todayAlarmLayout->addWidget(todayAlarmLabel);

        todayAlarmValue = new QLabel(todayAlarmFrame);
        todayAlarmValue->setObjectName("todayAlarmValue");
        todayAlarmValue->setStyleSheet(QString::fromUtf8("font-size: 28px; font-weight: bold; color: #ef4444;"));

        todayAlarmLayout->addWidget(todayAlarmValue);

        todayAlarmChange = new QLabel(todayAlarmFrame);
        todayAlarmChange->setObjectName("todayAlarmChange");
        todayAlarmChange->setStyleSheet(QString::fromUtf8("font-size: 10px; color: #ef4444;"));

        todayAlarmLayout->addWidget(todayAlarmChange);


        statsGrid->addWidget(todayAlarmFrame, 0, 0, 1, 1);

        todayDetectionFrame = new QFrame(statsFrame);
        todayDetectionFrame->setObjectName("todayDetectionFrame");
        todayDetectionLayout = new QVBoxLayout(todayDetectionFrame);
        todayDetectionLayout->setObjectName("todayDetectionLayout");
        todayDetectionLayout->setContentsMargins(8, 8, 8, 8);
        todayDetectionIcon = new QLabel(todayDetectionFrame);
        todayDetectionIcon->setObjectName("todayDetectionIcon");
        todayDetectionIcon->setStyleSheet(QString::fromUtf8("font-size: 16px;"));

        todayDetectionLayout->addWidget(todayDetectionIcon);

        todayDetectionLabel = new QLabel(todayDetectionFrame);
        todayDetectionLabel->setObjectName("todayDetectionLabel");
        todayDetectionLabel->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        todayDetectionLayout->addWidget(todayDetectionLabel);

        todayDetectionValue = new QLabel(todayDetectionFrame);
        todayDetectionValue->setObjectName("todayDetectionValue");
        todayDetectionValue->setStyleSheet(QString::fromUtf8("font-size: 28px; font-weight: bold; color: #3b82f6;"));

        todayDetectionLayout->addWidget(todayDetectionValue);

        todayDetectionChange = new QLabel(todayDetectionFrame);
        todayDetectionChange->setObjectName("todayDetectionChange");
        todayDetectionChange->setStyleSheet(QString::fromUtf8("font-size: 10px; color: #3b82f6;"));

        todayDetectionLayout->addWidget(todayDetectionChange);


        statsGrid->addWidget(todayDetectionFrame, 0, 1, 1, 1);

        avgFpsFrame = new QFrame(statsFrame);
        avgFpsFrame->setObjectName("avgFpsFrame");
        avgFpsLayout = new QVBoxLayout(avgFpsFrame);
        avgFpsLayout->setObjectName("avgFpsLayout");
        avgFpsLayout->setContentsMargins(8, 8, 8, 8);
        avgFpsIcon = new QLabel(avgFpsFrame);
        avgFpsIcon->setObjectName("avgFpsIcon");
        avgFpsIcon->setStyleSheet(QString::fromUtf8("font-size: 16px;"));

        avgFpsLayout->addWidget(avgFpsIcon);

        avgFpsLabel = new QLabel(avgFpsFrame);
        avgFpsLabel->setObjectName("avgFpsLabel");
        avgFpsLabel->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        avgFpsLayout->addWidget(avgFpsLabel);

        avgFpsValue = new QLabel(avgFpsFrame);
        avgFpsValue->setObjectName("avgFpsValue");
        avgFpsValue->setStyleSheet(QString::fromUtf8("font-size: 15px; font-weight: bold; color: #22c55e;"));

        avgFpsLayout->addWidget(avgFpsValue);

        avgFpsStatus = new QLabel(avgFpsFrame);
        avgFpsStatus->setObjectName("avgFpsStatus");
        avgFpsStatus->setStyleSheet(QString::fromUtf8("font-size: 10px; color: #22c55e;"));

        avgFpsLayout->addWidget(avgFpsStatus);


        statsGrid->addWidget(avgFpsFrame, 1, 0, 1, 1);

        cpuUsageFrame = new QFrame(statsFrame);
        cpuUsageFrame->setObjectName("cpuUsageFrame");
        cpuUsageLayout = new QVBoxLayout(cpuUsageFrame);
        cpuUsageLayout->setObjectName("cpuUsageLayout");
        cpuUsageLayout->setContentsMargins(8, 8, 8, 8);
        cpuUsageIcon = new QLabel(cpuUsageFrame);
        cpuUsageIcon->setObjectName("cpuUsageIcon");
        cpuUsageIcon->setStyleSheet(QString::fromUtf8("font-size: 16px;"));

        cpuUsageLayout->addWidget(cpuUsageIcon);

        cpuUsageLabel = new QLabel(cpuUsageFrame);
        cpuUsageLabel->setObjectName("cpuUsageLabel");
        cpuUsageLabel->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        cpuUsageLayout->addWidget(cpuUsageLabel);

        cpuUsageValue = new QLabel(cpuUsageFrame);
        cpuUsageValue->setObjectName("cpuUsageValue");
        cpuUsageValue->setStyleSheet(QString::fromUtf8("font-size: 15px; font-weight: bold; color: #f59e0b;"));

        cpuUsageLayout->addWidget(cpuUsageValue);

        cpuUsageStatus = new QLabel(cpuUsageFrame);
        cpuUsageStatus->setObjectName("cpuUsageStatus");
        cpuUsageStatus->setStyleSheet(QString::fromUtf8("font-size: 10px; color: #22c55e;"));

        cpuUsageLayout->addWidget(cpuUsageStatus);


        statsGrid->addWidget(cpuUsageFrame, 1, 1, 1, 1);


        statsLayout->addLayout(statsGrid);


        verticalLayout->addWidget(statsFrame);

        systemInfoFrame = new QFrame(MonitorPageClass);
        systemInfoFrame->setObjectName("systemInfoFrame");
        sizePolicy.setHeightForWidth(systemInfoFrame->sizePolicy().hasHeightForWidth());
        systemInfoFrame->setSizePolicy(sizePolicy);
        systemInfoFrame->setMinimumSize(QSize(200, 0));
        systemInfoFrame->setMaximumSize(QSize(200, 16777215));
        systemInfoLayout = new QVBoxLayout(systemInfoFrame);
        systemInfoLayout->setSpacing(8);
        systemInfoLayout->setObjectName("systemInfoLayout");
        systemInfoLayout->setContentsMargins(12, 12, 12, 12);
        systemInfoTitle = new QLabel(systemInfoFrame);
        systemInfoTitle->setObjectName("systemInfoTitle");
        systemInfoTitle->setStyleSheet(QString::fromUtf8("font-weight: bold; font-size: 14px; color: #ffffff;"));

        systemInfoLayout->addWidget(systemInfoTitle);

        systemInfoContent = new QFrame(systemInfoFrame);
        systemInfoContent->setObjectName("systemInfoContent");
        systemInfoForm = new QFormLayout(systemInfoContent);
        systemInfoForm->setObjectName("systemInfoForm");
        systemInfoForm->setHorizontalSpacing(8);
        systemInfoForm->setVerticalSpacing(8);
        systemInfoForm->setContentsMargins(8, 8, 8, 8);
        label_1 = new QLabel(systemInfoContent);
        label_1->setObjectName("label_1");

        systemInfoForm->setWidget(0, QFormLayout::ItemRole::LabelRole, label_1);

        sysUptime = new QLabel(systemInfoContent);
        sysUptime->setObjectName("sysUptime");
        sysUptime->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #cbd5e1;"));

        systemInfoForm->setWidget(0, QFormLayout::ItemRole::FieldRole, sysUptime);

        label_2 = new QLabel(systemInfoContent);
        label_2->setObjectName("label_2");

        systemInfoForm->setWidget(1, QFormLayout::ItemRole::LabelRole, label_2);

        opencvVersion = new QLabel(systemInfoContent);
        opencvVersion->setObjectName("opencvVersion");
        opencvVersion->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #cbd5e1;"));

        systemInfoForm->setWidget(1, QFormLayout::ItemRole::FieldRole, opencvVersion);

        label_3 = new QLabel(systemInfoContent);
        label_3->setObjectName("label_3");

        systemInfoForm->setWidget(2, QFormLayout::ItemRole::LabelRole, label_3);

        detectionModel = new QLabel(systemInfoContent);
        detectionModel->setObjectName("detectionModel");
        detectionModel->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #cbd5e1;"));

        systemInfoForm->setWidget(2, QFormLayout::ItemRole::FieldRole, detectionModel);

        label_4 = new QLabel(systemInfoContent);
        label_4->setObjectName("label_4");

        systemInfoForm->setWidget(3, QFormLayout::ItemRole::LabelRole, label_4);

        inferenceDevice = new QLabel(systemInfoContent);
        inferenceDevice->setObjectName("inferenceDevice");
        inferenceDevice->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #cbd5e1;"));

        systemInfoForm->setWidget(3, QFormLayout::ItemRole::FieldRole, inferenceDevice);


        systemInfoLayout->addWidget(systemInfoContent);


        verticalLayout->addWidget(systemInfoFrame);


        horizontalLayout_3->addLayout(verticalLayout);


        verticalLayout_3->addLayout(horizontalLayout_3);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        alarmFrame = new QFrame(MonitorPageClass);
        alarmFrame->setObjectName("alarmFrame");
        sizePolicy1.setHeightForWidth(alarmFrame->sizePolicy().hasHeightForWidth());
        alarmFrame->setSizePolicy(sizePolicy1);
        alarmFrame->setMinimumSize(QSize(0, 320));
        alarmFrame->setMaximumSize(QSize(16777215, 320));
        alarmLayout = new QVBoxLayout(alarmFrame);
        alarmLayout->setSpacing(8);
        alarmLayout->setObjectName("alarmLayout");
        alarmLayout->setContentsMargins(8, 8, 8, 8);
        alarmHeader = new QHBoxLayout();
        alarmHeader->setSpacing(8);
        alarmHeader->setObjectName("alarmHeader");
        alarmTitle = new QLabel(alarmFrame);
        alarmTitle->setObjectName("alarmTitle");
        alarmTitle->setStyleSheet(QString::fromUtf8("font-weight: bold; font-size: 14px; color: #ffffff;"));

        alarmHeader->addWidget(alarmTitle);

        alarmHeaderSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        alarmHeader->addItem(alarmHeaderSpacer);

        btnClearAlarm = new QPushButton(alarmFrame);
        btnClearAlarm->setObjectName("btnClearAlarm");
        btnClearAlarm->setStyleSheet(QString::fromUtf8("font-size: 12px; padding: 4px 12px;"));

        alarmHeader->addWidget(btnClearAlarm);


        alarmLayout->addLayout(alarmHeader);

        alarmTable = new QTableWidget(alarmFrame);
        if (alarmTable->columnCount() < 5)
            alarmTable->setColumnCount(5);
        alarmTable->setObjectName("alarmTable");
        alarmTable->setSelectionMode(QAbstractItemView::SelectionMode::NoSelection);
        alarmTable->setShowGrid(false);
        alarmTable->setColumnCount(5);

        alarmLayout->addWidget(alarmTable);


        horizontalLayout->addWidget(alarmFrame);

        logFrame = new QFrame(MonitorPageClass);
        logFrame->setObjectName("logFrame");
        sizePolicy1.setHeightForWidth(logFrame->sizePolicy().hasHeightForWidth());
        logFrame->setSizePolicy(sizePolicy1);
        logFrame->setMinimumSize(QSize(0, 320));
        logFrame->setMaximumSize(QSize(16777215, 320));
        logLayout = new QVBoxLayout(logFrame);
        logLayout->setSpacing(8);
        logLayout->setObjectName("logLayout");
        logLayout->setContentsMargins(8, 8, 8, 8);
        logHeader = new QHBoxLayout();
        logHeader->setSpacing(8);
        logHeader->setObjectName("logHeader");
        logTitle = new QLabel(logFrame);
        logTitle->setObjectName("logTitle");
        logTitle->setStyleSheet(QString::fromUtf8("font-weight: bold; font-size: 14px; color: #ffffff;"));

        logHeader->addWidget(logTitle);

        logHeaderSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        logHeader->addItem(logHeaderSpacer);

        btnClearLog = new QPushButton(logFrame);
        btnClearLog->setObjectName("btnClearLog");
        btnClearLog->setStyleSheet(QString::fromUtf8("font-size: 12px; padding: 4px 12px;"));

        logHeader->addWidget(btnClearLog);


        logLayout->addLayout(logHeader);

        logTextEdit = new QTextEdit(logFrame);
        logTextEdit->setObjectName("logTextEdit");
        logTextEdit->setStyleSheet(QString::fromUtf8("background-color: #1e293b; border: none; font-family: Consolas; font-size: 12px;"));
        logTextEdit->setReadOnly(true);

        logLayout->addWidget(logTextEdit);


        horizontalLayout->addWidget(logFrame);


        verticalLayout_3->addLayout(horizontalLayout);


        gridLayout_2->addLayout(verticalLayout_3, 1, 1, 1, 1);

        statusBar = new QFrame(MonitorPageClass);
        statusBar->setObjectName("statusBar");
        statusBarLayout = new QHBoxLayout(statusBar);
        statusBarLayout->setSpacing(32);
        statusBarLayout->setObjectName("statusBarLayout");
        statusBarLayout->setContentsMargins(16, 4, 16, 4);
        systemStatusLayout = new QHBoxLayout();
        systemStatusLayout->setSpacing(8);
        systemStatusLayout->setObjectName("systemStatusLayout");
        systemStatusIcon = new QLabel(statusBar);
        systemStatusIcon->setObjectName("systemStatusIcon");
        systemStatusIcon->setStyleSheet(QString::fromUtf8("color: #22c55e;"));

        systemStatusLayout->addWidget(systemStatusIcon);

        systemStatusText = new QLabel(statusBar);
        systemStatusText->setObjectName("systemStatusText");
        systemStatusText->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        systemStatusLayout->addWidget(systemStatusText);


        statusBarLayout->addLayout(systemStatusLayout);

        cameraStatusLayout = new QHBoxLayout();
        cameraStatusLayout->setSpacing(8);
        cameraStatusLayout->setObjectName("cameraStatusLayout");
        cameraStatusIcon = new QLabel(statusBar);
        cameraStatusIcon->setObjectName("cameraStatusIcon");
        cameraStatusIcon->setStyleSheet(QString::fromUtf8("color: #22c55e;"));

        cameraStatusLayout->addWidget(cameraStatusIcon);

        cameraStatusText = new QLabel(statusBar);
        cameraStatusText->setObjectName("cameraStatusText");
        cameraStatusText->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        cameraStatusLayout->addWidget(cameraStatusText);


        statusBarLayout->addLayout(cameraStatusLayout);

        opencvStatusLayout = new QHBoxLayout();
        opencvStatusLayout->setSpacing(8);
        opencvStatusLayout->setObjectName("opencvStatusLayout");
        opencvStatusIcon = new QLabel(statusBar);
        opencvStatusIcon->setObjectName("opencvStatusIcon");
        opencvStatusIcon->setStyleSheet(QString::fromUtf8("color: #22c55e;"));

        opencvStatusLayout->addWidget(opencvStatusIcon);

        opencvStatusText = new QLabel(statusBar);
        opencvStatusText->setObjectName("opencvStatusText");
        opencvStatusText->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        opencvStatusLayout->addWidget(opencvStatusText);


        statusBarLayout->addLayout(opencvStatusLayout);

        detectionStatusLayout = new QHBoxLayout();
        detectionStatusLayout->setSpacing(8);
        detectionStatusLayout->setObjectName("detectionStatusLayout");
        detectionStatusIcon = new QLabel(statusBar);
        detectionStatusIcon->setObjectName("detectionStatusIcon");
        detectionStatusIcon->setStyleSheet(QString::fromUtf8("color: #22c55e;"));

        detectionStatusLayout->addWidget(detectionStatusIcon);

        detectionStatusText = new QLabel(statusBar);
        detectionStatusText->setObjectName("detectionStatusText");
        detectionStatusText->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        detectionStatusLayout->addWidget(detectionStatusText);


        statusBarLayout->addLayout(detectionStatusLayout);

        statusBarSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        statusBarLayout->addItem(statusBarSpacer);

        currentTime = new QLabel(statusBar);
        currentTime->setObjectName("currentTime");
        currentTime->setStyleSheet(QString::fromUtf8("font-size: 12px; color: #94a3b8;"));

        statusBarLayout->addWidget(currentTime);


        gridLayout_2->addWidget(statusBar, 2, 0, 1, 2);


        retranslateUi(MonitorPageClass);

        QMetaObject::connectSlotsByName(MonitorPageClass);
    } // setupUi

    void retranslateUi(QWidget *MonitorPageClass)
    {
        MonitorPageClass->setWindowTitle(QCoreApplication::translate("MonitorPageClass", "\345\256\236\346\227\266\347\233\221\346\216\247", nullptr));
        btnOpenCamera->setText(QCoreApplication::translate("MonitorPageClass", "\346\211\223\345\274\200\346\221\204\345\203\217\345\244\264", nullptr));
        btnStopMonitor->setText(QCoreApplication::translate("MonitorPageClass", "\345\201\234\346\255\242\347\233\221\346\216\247", nullptr));
        btnLoadVideo->setText(QCoreApplication::translate("MonitorPageClass", "\345\212\240\350\275\275\350\247\206\351\242\221", nullptr));
        btnStartDetection->setText(QCoreApplication::translate("MonitorPageClass", "\345\274\200\345\247\213\346\243\200\346\265\213", nullptr));
        btnStopDetection->setText(QCoreApplication::translate("MonitorPageClass", "\345\201\234\346\255\242\346\243\200\346\265\213", nullptr));
        btnScreenshot->setText(QCoreApplication::translate("MonitorPageClass", "\346\210\252\345\233\276", nullptr));
        btnSettings->setText(QCoreApplication::translate("MonitorPageClass", "\350\256\276\347\275\256", nullptr));
        btnAbout->setText(QCoreApplication::translate("MonitorPageClass", "\345\205\263\344\272\216", nullptr));
        deviceListTitle->setText(QCoreApplication::translate("MonitorPageClass", "\350\256\276\345\244\207\345\210\227\350\241\250", nullptr));
        btnAddDevice->setText(QCoreApplication::translate("MonitorPageClass", "+", nullptr));
        btnRefreshDevice->setText(QCoreApplication::translate("MonitorPageClass", "\342\237\263", nullptr));
        searchEdit->setPlaceholderText(QCoreApplication::translate("MonitorPageClass", "\346\220\234\347\264\242\350\256\276\345\244\207...", nullptr));
        videoTitle->setText(QCoreApplication::translate("MonitorPageClass", "\345\256\236\346\227\266\347\233\221\346\216\247", nullptr));
        fpsLabel->setText(QCoreApplication::translate("MonitorPageClass", "FPS: 25.6", nullptr));
        resolutionLabel->setText(QCoreApplication::translate("MonitorPageClass", "\345\210\206\350\276\250\347\216\207: 1280x720", nullptr));
        timeLabel->setText(QCoreApplication::translate("MonitorPageClass", "\346\227\266\351\227\264: 2025-05-27 14:35:42", nullptr));
        btnFullscreen->setText(QCoreApplication::translate("MonitorPageClass", "\342\233\266", nullptr));
        btnRecord->setText(QCoreApplication::translate("MonitorPageClass", "\342\255\230", nullptr));
        btnMore->setText(QCoreApplication::translate("MonitorPageClass", "\342\213\256", nullptr));
        statsTitle->setText(QCoreApplication::translate("MonitorPageClass", "\346\243\200\346\265\213\347\273\237\350\256\241", nullptr));
        todayAlarmIcon->setText(QCoreApplication::translate("MonitorPageClass", "\360\237\224\264", nullptr));
        todayAlarmLabel->setText(QCoreApplication::translate("MonitorPageClass", "\344\273\212\346\227\245\345\221\212\350\255\246", nullptr));
        todayAlarmValue->setText(QCoreApplication::translate("MonitorPageClass", "12", nullptr));
        todayAlarmChange->setText(QCoreApplication::translate("MonitorPageClass", "\350\276\203\346\230\250\346\227\245 +20%", nullptr));
        todayDetectionIcon->setText(QCoreApplication::translate("MonitorPageClass", "\360\237\223\212", nullptr));
        todayDetectionLabel->setText(QCoreApplication::translate("MonitorPageClass", "\344\273\212\346\227\245\346\243\200\346\265\213", nullptr));
        todayDetectionValue->setText(QCoreApplication::translate("MonitorPageClass", "356", nullptr));
        todayDetectionChange->setText(QCoreApplication::translate("MonitorPageClass", "\350\276\203\346\230\250\346\227\245 +15%", nullptr));
        avgFpsIcon->setText(QCoreApplication::translate("MonitorPageClass", "\342\232\241", nullptr));
        avgFpsLabel->setText(QCoreApplication::translate("MonitorPageClass", "\345\271\263\345\235\207FPS", nullptr));
        avgFpsValue->setText(QCoreApplication::translate("MonitorPageClass", "25.6", nullptr));
        avgFpsStatus->setText(QCoreApplication::translate("MonitorPageClass", "\345\256\236\346\227\266", nullptr));
        cpuUsageIcon->setText(QCoreApplication::translate("MonitorPageClass", "\360\237\222\273", nullptr));
        cpuUsageLabel->setText(QCoreApplication::translate("MonitorPageClass", "CPU\344\275\277\347\224\250\347\216\207", nullptr));
        cpuUsageValue->setText(QCoreApplication::translate("MonitorPageClass", "23%", nullptr));
        cpuUsageStatus->setText(QCoreApplication::translate("MonitorPageClass", "\345\256\236\346\227\266", nullptr));
        systemInfoTitle->setText(QCoreApplication::translate("MonitorPageClass", "\347\263\273\347\273\237\344\277\241\346\201\257", nullptr));
        label_1->setText(QCoreApplication::translate("MonitorPageClass", "\347\263\273\347\273\237\350\277\220\350\241\214\346\227\266\351\227\264", nullptr));
        sysUptime->setText(QCoreApplication::translate("MonitorPageClass", "02:35:42", nullptr));
        label_2->setText(QCoreApplication::translate("MonitorPageClass", "OpenCV\347\211\210\346\234\254", nullptr));
        opencvVersion->setText(QCoreApplication::translate("MonitorPageClass", "4.6.0", nullptr));
        label_3->setText(QCoreApplication::translate("MonitorPageClass", "\346\243\200\346\265\213\346\250\241\345\236\213", nullptr));
        detectionModel->setText(QCoreApplication::translate("MonitorPageClass", "yolov8s", nullptr));
        label_4->setText(QCoreApplication::translate("MonitorPageClass", "\346\216\250\347\220\206\350\256\276\345\244\207", nullptr));
        inferenceDevice->setText(QCoreApplication::translate("MonitorPageClass", "CPU", nullptr));
        alarmTitle->setText(QCoreApplication::translate("MonitorPageClass", "\360\237\232\250 \345\221\212\350\255\246\344\277\241\346\201\257", nullptr));
        btnClearAlarm->setText(QCoreApplication::translate("MonitorPageClass", "\346\270\205\347\251\272", nullptr));
        alarmTable->setProperty("horizontalHeaderLabels", QVariant(QStringList{
            QCoreApplication::translate("MonitorPageClass", "\346\227\266\351\227\264", nullptr),
            QCoreApplication::translate("MonitorPageClass", "\346\221\204\345\203\217\345\244\264", nullptr),
            QCoreApplication::translate("MonitorPageClass", "\347\261\273\345\236\213", nullptr),
            QCoreApplication::translate("MonitorPageClass", "\347\275\256\344\277\241\345\272\246", nullptr),
            QCoreApplication::translate("MonitorPageClass", "\347\212\266\346\200\201", nullptr)}));
        logTitle->setText(QCoreApplication::translate("MonitorPageClass", "\347\263\273\347\273\237\346\227\245\345\277\227", nullptr));
        btnClearLog->setText(QCoreApplication::translate("MonitorPageClass", "\346\270\205\347\251\272", nullptr));
        systemStatusIcon->setText(QCoreApplication::translate("MonitorPageClass", "\342\227\217", nullptr));
        systemStatusText->setText(QCoreApplication::translate("MonitorPageClass", "\347\263\273\347\273\237\347\212\266\346\200\201: \350\277\220\350\241\214\344\270\255", nullptr));
        cameraStatusIcon->setText(QCoreApplication::translate("MonitorPageClass", "\342\227\217", nullptr));
        cameraStatusText->setText(QCoreApplication::translate("MonitorPageClass", "\346\221\204\345\203\217\345\244\264\347\212\266\346\200\201: 2 \345\234\250\347\272\277 / 3 \346\200\273\346\225\260", nullptr));
        opencvStatusIcon->setText(QCoreApplication::translate("MonitorPageClass", "\342\227\217", nullptr));
        opencvStatusText->setText(QCoreApplication::translate("MonitorPageClass", "OpenCV\347\212\266\346\200\201: \346\255\243\345\270\270", nullptr));
        detectionStatusIcon->setText(QCoreApplication::translate("MonitorPageClass", "\342\227\217", nullptr));
        detectionStatusText->setText(QCoreApplication::translate("MonitorPageClass", "\346\243\200\346\265\213\347\212\266\346\200\201: \350\277\220\350\241\214\344\270\255", nullptr));
        currentTime->setText(QCoreApplication::translate("MonitorPageClass", "2025-05-27 14:35:42", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MonitorPageClass: public Ui_MonitorPageClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MONITORPAGE_H

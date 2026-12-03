QT += widgets qml

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
     detecteur.cpp \
    detecteurtemporise.cpp \
    code.cpp \
    centraledalarme.cpp \
    main.cpp \
    clavier.cpp

HEADERS += \
    detecteur.h \
    detecteurtemporise.h \
    code.h \
    centraledalarme.h \
    clavier.h

FORMS += \
    detecteur.ui \
     clavier.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

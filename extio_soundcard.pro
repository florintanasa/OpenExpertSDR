TEMPLATE = lib
TARGET = extio_soundcard
CONFIG += c++11 shared plugin
CONFIG -= qt
SOURCES += extio_soundcard.cpp
isEmpty(PREFIX): PREFIX = /usr
target.path = $$PREFIX/lib
INSTALLS += target

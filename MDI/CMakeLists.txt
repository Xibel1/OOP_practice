cmake_minimum_required(VERSION 3.19)
project(MDI LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets Sql)
qt_standard_project_setup()

qt_add_executable(MDI
    WIN32 MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp mainwindow.h mainwindow.ui
    Person.h Person.cpp
    Student.h Student.cpp
    Teacher.h Teacher.cpp
    studentdialog.h studentdialog.cpp studentdialog.ui
    teacherdialog.h teacherdialog.cpp teacherdialog.ui
    listdialog.h listdialog.cpp listdialog.ui
    sqlitedbmanager.h sqlitedbmanager.cpp
    logger.h
    logger.cpp
)

target_link_libraries(MDI PRIVATE Qt::Core Qt::Widgets Qt::Sql)

install(TARGETS MDI
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET MDI
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})

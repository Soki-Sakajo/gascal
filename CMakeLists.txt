#---Setup the example project---------------------------------------------------
cmake_minimum_required(VERSION 3.9 FATAL_ERROR)
project(gascal)
if(NOT TARGET Garfield::Garfield)
  find_package(Garfield REQUIRED)
endif()
include_directories(/usr/local/root/6.20.06/include)
find_package(GSL REQUIRED)
link_directories(/usr/local/root/6.20.06/lib)
#---Find Garfield package-------------------------------------------------------
find_package(Garfield REQUIRED)

#---Build executables-----------------------------------------------------------
add_executable(mag mag.cxx)
target_link_libraries(mag Garfield::Garfield -lCore -lImt -lRIO -lNet -lHist -lGraf -lGraf3d -lGpad -lROOTVecOps -lTree -lTreePlayer -lRint -lPostscript -lMatrix -lPhysics -lMathCore -lThread -lMultiProc -lROOTDataFrame -pthread -lm -ldl -rdynamic GSL::gsl)
add_executable(plot plot.cxx)
target_link_libraries(plot Garfield::Garfield -lCore -lImt -lRIO -lNet -lHist -lGraf -lGraf3d -lGpad -lROOTVecOps -lTree -lTreePlayer -lRint -lPostscript -lMatrix -lPhysics -lMathCore -lThread -lMultiProc -lROOTDataFrame -pthread -lm -ldl -rdynamic GSL::gsl)

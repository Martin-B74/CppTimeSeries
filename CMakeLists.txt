cmake_minimum_required(VERSION 4.0)
project(TD2)

set(CMAKE_CXX_STANDARD 20)

add_executable(TD2 main.cpp
        TimeSeriesGenerator.cpp
        TimeSeriesGenerator.h
        GaussianGenerator.cpp
        GaussianGenerator.h
        StepGenerator.cpp
        StepGenerator.h
        SinWaweGenerator.cpp
        SinWaweGenerator.h
        TimeSeriesDataset.cpp
        TimeSeriesDataset.h
        KNN.cpp
        KNN.h
        ED.cpp
        ED.h
        DTW.cpp
        DTW.h)

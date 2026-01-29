#ifndef MAX_FINDER_H
#define MAX_FINDER_H

#ifdef BUILD_DLL
#define EXPORT __declspec(dllexport)
#else
#define EXPORT __declspec(dllimport)
#endif

extern "C" EXPORT int findMax(int arr[], int n);

#endif
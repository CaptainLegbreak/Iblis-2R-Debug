// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall GetLocalTime(void*);
struct Object_1437E8B90;
struct Object_1437E76D0;
struct Object_1437E76D0_1;
struct Object_1437E76D0
{
    char n00;                           // 0x00
};
struct Object_1437E76D0_1
{
    long long _unk0x00[2];
};

extern char g_00000001482773DE[];   // 0x00000001482773DE
extern char g_000000014B09E35C[];   // 0x000000014B09E35C
void sub_00000001437E83C0(void(*)(void*,void*,void*), void*, char, int);   // 0x00000001437E83C0
void sub_00000001437E8AC0(void(*)(void*,void*,void*,void*), void*);   // 0x00000001437E8AC0
void sub_00000001437E8B90(void*, void*, Object_1437E8B90*);   // 0x00000001437E8B90
void sub_00000001437E8CD0(void(*)(void*,void*,void*,void*), void*);   // 0x00000001437E8CD0
void sub_00000001437E8E00(void(*)(void*,void*,void*,void*), void*);   // 0x00000001437E8E00

// 0x00000001437E76D0
void sub_00000001437E76D0(int logOptions, void* logLineProc, void* logLineProcParam, Object_1437E76D0* headerTitleLine, void* time)
{
    if (_InterlockedIncrement((volatile long*)g_000000014B09E35C) != 1)
    {
        goto L_37E7870;
    }
    if (!logOptions || logOptions & 1)
    {
        logOptions |= 60;
        if (headerTitleLine && headerTitleLine->n00)
        {
            logOptions |= 2;
        }
    }
    sub_00000001437E83C0((void(*)(void*,void*,void*))logLineProc, logLineProcParam, 61, 1);
    if (logOptions & 2 && headerTitleLine && headerTitleLine->n00)
    {
        ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"%s", headerTitleLine);
        ((void (*)(void*, void*))logLineProc)(logLineProcParam, g_00000001482773DE);
    }
    if (logOptions & 4)
    {
        sub_00000001437E8AC0((void(*)(void*,void*,void*,void*))logLineProc, logLineProcParam);
    }
    if (logOptions & 8)
    {
        if (!time)
        {
            Object_1437E76D0_1 currentTime;
            GetLocalTime(&currentTime);
            time = &currentTime;
        }
        sub_00000001437E8B90(logLineProc, logLineProcParam, (Object_1437E8B90*)time);
    }
    if (logOptions & 32)
    {
        sub_00000001437E8CD0((void(*)(void*,void*,void*,void*))logLineProc, logLineProcParam);
    }
    if (logOptions & 16)
    {
        sub_00000001437E8E00((void(*)(void*,void*,void*,void*))logLineProc, logLineProcParam);
    }
    sub_00000001437E83C0((void(*)(void*,void*,void*))logLineProc, logLineProcParam, 45, 1);
L_37E7870:;
    _InterlockedDecrement((volatile long*)g_000000014B09E35C);
}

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
void sub_00000001437E76D0(int nArg1, void* pArg2, void* pArg3, Object_1437E76D0* pArg4, void* pArg5)
{
    if (_InterlockedIncrement((volatile long*)g_000000014B09E35C) != 1)
    {
        goto L_37E7870;
    }
    if (!nArg1 || nArg1 & 1)
    {
        nArg1 |= 60;
        if (pArg4 && pArg4->n00)
        {
            nArg1 |= 2;
        }
    }
    sub_00000001437E83C0((void(*)(void*,void*,void*))pArg2, pArg3, 61, 1);
    if (nArg1 & 2 && pArg4 && pArg4->n00)
    {
        ((void (*)(void*, void*, void*))pArg2)(pArg3, (void*)"%s", pArg4);
        ((void (*)(void*, void*))pArg2)(pArg3, g_00000001482773DE);
    }
    if (nArg1 & 4)
    {
        sub_00000001437E8AC0((void(*)(void*,void*,void*,void*))pArg2, pArg3);
    }
    if (nArg1 & 8)
    {
        if (!pArg5)
        {
            Object_1437E76D0_1 tLocal1;
            GetLocalTime(&tLocal1);
            pArg5 = &tLocal1;
        }
        sub_00000001437E8B90(pArg2, pArg3, (Object_1437E8B90*)pArg5);
    }
    if (nArg1 & 32)
    {
        sub_00000001437E8CD0((void(*)(void*,void*,void*,void*))pArg2, pArg3);
    }
    if (nArg1 & 16)
    {
        sub_00000001437E8E00((void(*)(void*,void*,void*,void*))pArg2, pArg3);
    }
    sub_00000001437E83C0((void(*)(void*,void*,void*))pArg2, pArg3, 45, 1);
L_37E7870:;
    _InterlockedDecrement((volatile long*)g_000000014B09E35C);
}

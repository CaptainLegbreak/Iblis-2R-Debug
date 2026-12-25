// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall RtlCaptureContext(void*);
struct Object_1437E78A0;
struct Object_1437E78A0_1;
struct Object_1437E78A0_1;
struct Object_1437E78A0_1;
struct Object_1437E78A0
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x49C];
};
struct Object_1437E78A0_1
{
    void* _unk0x00[154];
};

extern int g_0000000148277310;   // 0x0000000148277310
extern int g_0000000148277318;   // 0x0000000148277318
extern char g_000000014B09E35C[];   // 0x000000014B09E35C
void sub_00000001437E83C0(void(*)(void*,void*,void*), void*, char, int);   // 0x00000001437E83C0
void sub_00000001437E8F30(int, void*, void*, void*, void*);   // 0x00000001437E8F30
void sub_00000001437EA4A0(void*, void*);   // 0x00000001437EA4A0
void sub_00000001437EA900(int, void*, void*, void*, int);   // 0x00000001437EA900
void sub_00000001437EAE40(int, void*, void*);   // 0x00000001437EAE40
void sub_00000001437EB430(int, void*, void*, void*, int);   // 0x00000001437EB430
void sub_00000001437EB870(void*, void*, void*, unsigned char);   // 0x00000001437EB870
void sub_00000001437EBCA0(void*, void*, unsigned int, void*);   // 0x00000001437EBCA0
void sub_00000001437EBE20(void*, void*, unsigned int, void*);   // 0x00000001437EBE20
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001437E78A0
void sub_00000001437E78A0(int nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    if (_InterlockedIncrement((volatile long*)g_000000014B09E35C) != 1)
    {
        goto L_37E7BF9;
    }
    if (!nArg1 || nArg1 & 1)
    {
        nArg1 |= 0x6A0000;
        if (pArg5)
        {
            nArg1 |= 0x110000;
        }
    }
    if (pArg5)
    {
        nArg4 = 0;
    }
    else
    {
        Object_1437E78A0 tLocal1;
        memset(&tLocal1, 0, 0x4D0);
        tLocal1.n30 = 0x100003;
        RtlCaptureContext(&tLocal1);
        pArg5 = &tLocal1;
        nArg1 &= 0xFFEEFFFF;
        ++nArg4;
    }
    if (!(nArg1 & 0x10000))
    {
        nArg1 &= 0xFEFFFFFF;
    }
    sub_00000001437E83C0((void(*)(void*,void*,void*))pArg2, pArg3, 45, 1);
    Object_1437E78A0_1 tLocal2;
    tLocal2 = *(Object_1437E78A0_1*)pArg5;
    sub_00000001437EBCA0(pArg2, pArg3, nArg4, &tLocal2);
    Object_1437E78A0_1 tLocal3;
    tLocal3 = *(Object_1437E78A0_1*)pArg5;
    sub_00000001437EBE20(pArg2, pArg3, nArg4, &tLocal3);
    if (nArg1 & 0x10000 && pArg5)
    {
        sub_00000001437EB870(pArg2, pArg3, pArg5, nArg1 & 0x1000000 ? true : false);
    }
    if (nArg1 & 0x80000)
    {
        sub_00000001437EB430(nArg1, pArg2, pArg3, pArg5, nArg4);
    }
    if (nArg1 & 0x20000)
    {
        sub_00000001437EA900(nArg1, pArg2, pArg3, pArg5, nArg4);
    }
    if (nArg1 & 0x400000)
    {
        sub_00000001437EAE40(nArg1, pArg2, pArg3);
    }
    if (nArg1 & 0x300000)
    {
        sub_00000001437E8F30(nArg1, pArg2, pArg3, (void*)(*(long long*)((char*)pArg5 + (long long)g_0000000148277310)), (void*)(*(long long*)((char*)pArg5 + (long long)g_0000000148277318)));
    }
    sub_00000001437E83C0((void(*)(void*,void*,void*))pArg2, pArg3, 45, 1);
    sub_00000001437EA4A0(pArg2, pArg3);
L_37E7BF9:;
    _InterlockedDecrement((volatile long*)g_000000014B09E35C);
}

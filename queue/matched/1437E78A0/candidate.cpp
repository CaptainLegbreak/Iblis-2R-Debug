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
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437EB870(void*, void*, void*, unsigned char);   // 0x00000001437EB870
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437EBCA0(void*, void*, unsigned int, void*);   // 0x00000001437EBCA0
void sub_00000001437EBE20(void*, void*, unsigned int, void*);   // 0x00000001437EBE20
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001437E78A0
void sub_00000001437E78A0(int logOptions, void* logLineProc, void* logLineProcParam, int stackFramesToSkip, void* context)
{
    if (_InterlockedIncrement((volatile long*)g_000000014B09E35C) != 1)
    {
        goto L_37E7BF9;
    }
    if (!logOptions || logOptions & 1)
    {
        logOptions |= 0x6A0000;
        if (context)
        {
            logOptions |= 0x110000;
        }
    }
    if (context)
    {
        stackFramesToSkip = 0;
    }
    else
    {
        Object_1437E78A0 localContext;
        memset(&localContext, 0, 0x4D0);
        localContext.n30 = 0x100003;
        RtlCaptureContext(&localContext);
        context = &localContext;
        logOptions &= 0xFFEEFFFF;
        ++stackFramesToSkip;
    }
    if (!(logOptions & 0x10000))
    {
        logOptions &= 0xFEFFFFFF;
    }
    sub_00000001437E83C0((void(*)(void*,void*,void*))logLineProc, logLineProcParam, 45, 1);
    Object_1437E78A0_1 tLocal2;
    tLocal2 = *(Object_1437E78A0_1*)context;
    sub_00000001437EBCA0(logLineProc, logLineProcParam, stackFramesToSkip, &tLocal2);
    Object_1437E78A0_1 tLocal3;
    tLocal3 = *(Object_1437E78A0_1*)context;
    sub_00000001437EBE20(logLineProc, logLineProcParam, stackFramesToSkip, &tLocal3);
    if (logOptions & 0x10000 && context)
    {
        sub_00000001437EB870(logLineProc, logLineProcParam, context, logOptions & 0x1000000 ? true : false);
    }
    if (logOptions & 0x80000)
    {
        sub_00000001437EB430(logOptions, logLineProc, logLineProcParam, context, stackFramesToSkip);
    }
    if (logOptions & 0x20000)
    {
        sub_00000001437EA900(logOptions, logLineProc, logLineProcParam, context, stackFramesToSkip);
    }
    if (logOptions & 0x400000)
    {
        sub_00000001437EAE40(logOptions, logLineProc, logLineProcParam);
    }
    if (logOptions & 0x300000)
    {
        sub_00000001437E8F30(logOptions, logLineProc, logLineProcParam, (void*)(*(long long*)((char*)context + (long long)g_0000000148277310)), (void*)(*(long long*)((char*)context + (long long)g_0000000148277318)));
    }
    sub_00000001437E83C0((void(*)(void*,void*,void*))logLineProc, logLineProcParam, 45, 1);
    sub_00000001437EA4A0(logLineProc, logLineProcParam);
L_37E7BF9:;
    _InterlockedDecrement((volatile long*)g_000000014B09E35C);
}

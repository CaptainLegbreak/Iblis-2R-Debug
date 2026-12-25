// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void* __stdcall OpenThread(int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) void __stdcall RtlCaptureContext(void*);
extern "C" __declspec(dllimport) int __stdcall SuspendThread(void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
extern "C" __declspec(dllimport) int __stdcall GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ResumeThread(void*);
struct Object_143827750;
struct Object_143827750_1;
struct Object_143827750_2;
struct Object_143827750_3;
struct Object_143827750
{
    long long _unk0x00[154];
};
struct Object_143827750_1
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x2];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x2];
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    char _unk0x38[0x18];
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
    char _unk0x68[0xD8];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x2F];
    int n170;                           // 0x170
    char _unk0x174[0x64];
    void* p1D8;                         // 0x1D8
    void* p1E0;                         // 0x1E0
    char _unk0x1E8[0x50];
    void* p238;                         // 0x238
    char _unk0x240[0x3D0];
};
struct Object_143827750_2
{
    long long _unk0x00[2];
};
struct Object_143827750_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                  // 0x40
};

unsigned char sub_0000000143824650(void*, void*, void*);   // 0x0000000143824650

// 0x0000000143827750
int sub_0000000143827750(int nArg1, void* pArg2, Object_143827750_3* pArg3, int nArg4, unsigned int nArg5)
{
    if (!nArg4)
    {
        return 0;
    }
    void* pLocal2 = 0;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    Object_143827750_1 tLocal5;
    if (pArg2)
    {
        pLocal2 = OpenThread(72, 0, nArg1);
        if (!pLocal2)
        {
            return 0;
        }
        nLocal4 = 1;
        *(Object_143827750*)(&tLocal5.n140) = *(Object_143827750*)pArg2;
    }
    else
    {
        if (GetCurrentThreadId() == nArg1)
        {
            pLocal2 = GetCurrentThread();
            tLocal5.n170 = 0x100001;
            RtlCaptureContext(&tLocal5.n140);
            if (!pArg2)
            {
                ++nArg5;
            }
        }
        else
        {
            tLocal5.n170 = 0x100001;
            pLocal2 = OpenThread(74, 0, nArg1);
            if (!pLocal2)
            {
                return 0;
            }
            nLocal4 = 1;
            if (SuspendThread(pLocal2) == -1)
            {
                CloseHandle(pLocal2);
                return 0;
            }
            nLocal3 = 1;
            if (!GetThreadContext(pLocal2, &tLocal5.n140))
            {
                ResumeThread(pLocal2);
                CloseHandle(pLocal2);
                return 0;
            }
        }
    }
    int nLocal1 = 0;
    void* pLocal6 = tLocal5.p238;
    void* pLocal7 = tLocal5.p1E0;
    void* pLocal8 = tLocal5.p1D8;
    __stosb((unsigned char*)(&tLocal5.p30), 0, 264);
    tLocal5.p00 = pLocal6;
    tLocal5.n08 = 0;
    tLocal5.n0C = 3;
    *(Object_143827750_2*)(&tLocal5.p30) = *(Object_143827750_2*)(&tLocal5);
    tLocal5.p10 = pLocal7;
    tLocal5.n18 = 0;
    tLocal5.n1C = 3;
    *(Object_143827750_2*)(&tLocal5.p50) = *(Object_143827750_2*)(&tLocal5.p10);
    tLocal5.p20 = pLocal8;
    tLocal5.n28 = 0;
    tLocal5.n2C = 3;
    *(Object_143827750_2*)(&tLocal5.p60) = *(Object_143827750_2*)(&tLocal5.p20);
    while (sub_0000000143824650(pLocal2, &tLocal5.p30, &tLocal5.n140))
    {
        if (nArg5 > 0)
        {
            --nArg5;
            continue;
        }
        pArg3->p00 = tLocal5.p30;
        pArg3->p08 = tLocal5.p50;
        pArg3->p10 = tLocal5.p60;
        pArg3 = (Object_143827750_3*)(&pArg3->n40);
        ++nLocal1;
        if (nLocal1 == nArg4)
        {
            break;
        }
    }
    if (nLocal3)
    {
        ResumeThread(pLocal2);
    }
    if (nLocal4)
    {
        CloseHandle(pLocal2);
    }
    return nLocal1;
}

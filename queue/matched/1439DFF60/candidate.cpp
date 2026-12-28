// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
extern "C" __declspec(dllimport) int __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall OpenThread(int, int, int);
extern "C" __declspec(dllimport) void __stdcall SuspendThread(void*);
extern "C" __declspec(dllimport) void __stdcall TerminateProcess(void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
struct D2Record140F0C810Strc;
struct Made_142A11230;
struct Object_14033C620;
struct Object_14033E0D0;
struct Object_14033F6B0;
struct Object_1439E5520;
struct Object_1439E5FF0;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_1439DFF60;
struct Object_1439DFF60_1;
struct Object_1439DFF60_2;
struct Object_1439DFF60_3;
struct Object_1439DFF60_4;
struct Made_142A11230
{
    Made_142A11230(const int&);   // 0x0000000142A11230
    // iblis: differs a constructor
    long long nValue;
};
struct Object_1439DFF60
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    long long a20[1];
};
struct Object_1439DFF60_1
{
    Object_1439DFF60* p00;              // 0x00
};
#pragma pack(push, 1)
struct Object_1439DFF60_2
{
    unsigned char n00;                  // 0x00
    void* p01;                          // 0x01
    void* p09;                          // 0x09
};
#pragma pack(pop)
struct Object_1439DFF60_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_1439DFF60_4
{
    unsigned char n00;                  // 0x00
};

extern int g_000000014B0E89D8;   // 0x000000014B0E89D8
extern char g_000000014B0E89E0[];   // 0x000000014B0E89E0
void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
unsigned long long sub_000000014033C580();   // 0x000000014033C580
bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
void* sub_000000014033E0D0(Object_14033E0D0*, long long*);   // 0x000000014033E0D0
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(Object_14033F6B0*, void*, int);   // 0x000000014033F6B0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void sub_0000000142A12C20(const Made_142A11230&);   // 0x0000000142A12C20
// iblis: differs an object made on the spot is handed on
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void sub_00000001439DB2F0(void*, int, void*);   // 0x00000001439DB2F0
bool sub_00000001439E5520(Object_1439E5520*);   // 0x00000001439E5520
void sub_00000001439E5FF0(Object_1439E5FF0*);   // 0x00000001439E5FF0
void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A451E7(void*, void*);   // 0x0000000143A451E7
int sub_0000000143A451ED(void*, void*);   // 0x0000000143A451ED

// 0x00000001439DFF60
int sub_00000001439DFF60(Object_1439DFF60_1* pArg1)
{
    if (!sub_000000014033C620((Object_14033C620*)tracy::GetProfiler()))
    {
        return 0;
    }
    int nLocal1 = pArg1->p00->n00;
    void* pLocal2 = g_000000014B0E89E0;
    switch ((unsigned int)nLocal1)
    {
    case -1073741819:
    {
        pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Exception EXCEPTION_ACCESS_VIOLATION (0x%x). ", nLocal1)];
        switch (pArg1->p00->a20[0])
        {
        case 0:
        {
            pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Read violation at address 0x%llx.", (void*)pArg1->p00->a20[1])];
            break;
        }
        case 1:
        {
            pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Write violation at address 0x%llx.", (void*)pArg1->p00->a20[1])];
            break;
        }
        case 8:
        {
            pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"DEP violation at address 0x%llx.", (void*)pArg1->p00->a20[1])];
        }
        }
        break;
    }
    case -1073741684:
    {
        pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Exception EXCEPTION_ARRAY_BOUNDS_EXCEEDED (0x%x). ", nLocal1)];
        break;
    }
    case -2147483646:
    {
        pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Exception EXCEPTION_DATATYPE_MISALIGNMENT (0x%x). ", nLocal1)];
        break;
    }
    case -1073741682:
    {
        pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Exception EXCEPTION_FLT_DIVIDE_BY_ZERO (0x%x). ", nLocal1)];
        break;
    }
    case -1073741795:
    {
        pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Exception EXCEPTION_ILLEGAL_INSTRUCTION (0x%x). ", nLocal1)];
        break;
    }
    case -1073741818:
    {
        pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Exception EXCEPTION_IN_PAGE_ERROR (0x%x). ", nLocal1)];
        break;
    }
    case -1073741676:
    {
        pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Exception EXCEPTION_INT_DIVIDE_BY_ZERO (0x%x). ", nLocal1)];
        break;
    }
    case -1073741674:
    {
        pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Exception EXCEPTION_PRIV_INSTRUCTION (0x%x). ", nLocal1)];
        break;
    }
    case -1073741571:
    {
        pLocal2 = &((char*)pLocal2)[sub_0000000140367BA0(pLocal2, (void*)"Exception EXCEPTION_STACK_OVERFLOW (0x%x). ", nLocal1)];
        break;
    }
    default:
        return 0;
    }
    void* pLocal3 = tracy::GetToken();
    void* pLocal4 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal3);
    long long nLocal6;
    Object_1439DFF60_2* pLocal5 = (Object_1439DFF60_2*)sub_000000014033E0D0((Object_14033E0D0*)pLocal3, &nLocal6);
    sub_0000000140338050(&pLocal5->n00, 40);
    pLocal5->p01 = (void*)sub_000000014033C580();
    pLocal5->p09 = g_000000014B0E89E0;
    sub_000000014033F6B0((Object_14033F6B0*)pLocal4, (void*)(nLocal6 + 1), 3);
    void* pLocal7 = tracy::GetProfiler();
    sub_00000001439DB2F0(pLocal7, 60, (void*)"KiUserExceptionDispatcher");
    void* pLocal8 = sub_0000000143A45001(4, 0);
    if (pLocal8 == (void*)-1)
    {
        return 0;
    }
    Object_1439DFF60_3 tLocal9;
    tLocal9.n00 = 28;
    __stosb((unsigned char*)(&tLocal9.n04), 0, 24);
    if (!sub_0000000143A451E7(pLocal8, &tLocal9))
    {
        CloseHandle(pLocal8);
        return 0;
    }
    int nLocal10 = GetCurrentProcessId();
    int nLocal11 = GetCurrentThreadId();
    do
    {
        if (tLocal9.n0C == nLocal10 && tLocal9.n08 != nLocal11 && tLocal9.n08 != g_000000014B0E89D8)
        {
            void* pLocal12 = OpenThread(2, 0, tLocal9.n08);
            if (pLocal12 != (void*)-1)
            {
                SuspendThread(pLocal12);
                CloseHandle(pLocal12);
            }
        }
    } while (sub_0000000143A451ED(pLocal8, &tLocal9));
    CloseHandle(pLocal8);
    void* pLocal13 = tracy::GetToken();
    void* pLocal14 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal13);
    long long nLocal16;
    Object_1439DFF60_4* pLocal15 = (Object_1439DFF60_4*)sub_000000014033E0D0((Object_14033E0D0*)pLocal13, &nLocal16);
    sub_0000000140338050(&pLocal15->n00, 39);
    sub_000000014033F6B0((Object_14033F6B0*)pLocal14, (void*)(nLocal16 + 1), 3);
    sub_0000000142A12C20(Made_142A11230(500));
    sub_00000001439E5FF0((Object_1439E5FF0*)tracy::GetProfiler());
    while (!sub_00000001439E5520((Object_1439E5520*)tracy::GetProfiler()))
    {
        sub_0000000142A12C20(Made_142A11230(10));
    }
    TerminateProcess(GetCurrentProcess(), 1);
    return 0;
}

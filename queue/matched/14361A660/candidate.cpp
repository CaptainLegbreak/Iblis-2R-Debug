// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall CreateMutexW(void*, int, void*);
extern "C" __declspec(dllimport) void* __stdcall OpenMutexW(int, int, void*);
struct Object_1436203B0;
struct Object_14361A660;
struct Object_14361A660_1;
struct Object_14361A660_2;
struct Object_14361A660_3;
struct Object_14361A660_4;
struct Object_14361A660_5;
struct Object_14361A660_6;
struct Object_14361A660_7;
struct Object_14361A660_8;
struct Object_14361A660_9;
struct Object_14361A660_10;
struct Object_14361A660_11;
struct Object_14361A660_12;
struct Object_14361A660
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14361A660_1
{
    long long _unk0x00[32];
};
struct Object_14361A660_2
{
    long long _unk0x00[1];
};
struct Object_14361A660_3
{
    long long _unk0x00[3];
};
struct Object_14361A660_4
{
    long long _unk0x00[1];
};
struct Object_14361A660_5
{
};
struct Object_14361A660_6
{
    void* p00;                          // 0x00
};
struct Object_14361A660_7
{
    long long _unk0x00[32];
};
struct Object_14361A660_8
{
    long long _unk0x00[1];
};
struct Object_14361A660_9
{
    long long _unk0x00[32];
};
struct Object_14361A660_10
{
    long long _unk0x00[1];
};
struct Object_14361A660_11
{
    long long _unk0x00[32];
};
struct Object_14361A660_12
{
    long long _unk0x00[1];
};

void sub_000000014361E3D0(void*, void*);   // 0x000000014361E3D0
void sub_000000014361E8E0(void*, void*, void*);   // 0x000000014361E8E0
void sub_000000014361E920(void*, void*, void*);   // 0x000000014361E920
void sub_000000014361E960(void*, void*, void*);   // 0x000000014361E960
void sub_000000014361E9A0(void*, void*, void*);   // 0x000000014361E9A0
void* sub_000000014361EC20(void*, void*);   // 0x000000014361EC20
void* sub_000000014361ED10(void*, void*);   // 0x000000014361ED10
void* sub_000000014361ED40(void*, void*);   // 0x000000014361ED40
void* sub_000000014361ED70(void*, void*);   // 0x000000014361ED70
void* sub_000000014361EF20(void*, void*);   // 0x000000014361EF20
void sub_000000014361FCA0(void*);   // 0x000000014361FCA0
bool sub_00000001436203B0(Object_1436203B0*, ...);   // 0x00000001436203B0
bool sub_00000001436208C0(void*, ...);   // 0x00000001436208C0
bool sub_0000000143620970(void*, ...);   // 0x0000000143620970
bool sub_0000000143620FC0(void*, ...);   // 0x0000000143620FC0
void* sub_0000000143621170(void*, void*, void*);   // 0x0000000143621170
void sub_00000001437CFEE0();   // 0x00000001437CFEE0
int sub_0000000143A44C35(void*, int, void*, int);   // 0x0000000143A44C35
extern "C" unsigned long long strlen(const char*);

struct SecurityAttributes
{
    int nLength;
    void* pSecurityDescriptor;
    int bInheritHandle;
};

// 0x000000014361A660
void sub_000000014361A660(Object_14361A660_6* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)L"D:(A;;GA;;;WD)(A;;GA;;;AN)S:(ML;;NW;;;ME)";
    SecurityAttributes tAttributes;
    tAttributes.nLength = 24;
    tAttributes.bInheritHandle = 0;
    if (!sub_0000000143A44C35(pLocal1, 1, (Object_14361A660*)&tAttributes.pSecurityDescriptor, 0))
    {
        int nLocal4 = GetLastError();
        Object_14361A660_1 tLocal5;
        sub_000000014361E9A0(&tLocal5, (void*)"Failed to create security descriptor from string. Error:", &nLocal4);
        Object_14361A660_2 tLocal6;
        !sub_00000001436203B0((Object_1436203B0*)sub_000000014361EC20(&tLocal6, &tLocal5)) || (__debugbreak(), 0);
        sub_00000001437CFEE0();
    }
    Object_14361A660_4 tLocal8;
    Object_14361A660_3 tLocal7;
    sub_000000014361E3D0(&tLocal7, sub_000000014361ED10(&tLocal8, (int*)&tAttributes));
    Object_14361A660_5 tLocal10 = {};
    void* pLocal9 = sub_0000000143621170(&tLocal10, _alloca(strlen((const char*)pArg2) * 2 + 2), pArg2);
    int nLocal11 = 5;
    unsigned int nLocal12 = 0;
    for (; nLocal12 < 5; ++nLocal12)
    {
        pArg1->p00 = CreateMutexW((int*)&tAttributes, 0, pLocal9);
        if (pArg1->p00)
        {
            break;
        }
        int nLocal13 = GetLastError();
        if (nLocal13 != 5)
        {
            int nLocal14 = nLocal13;
            Object_14361A660_7 tLocal15;
            sub_000000014361E920(&tLocal15, (void*)"Failed to create global mutex. Error:", &nLocal14);
            Object_14361A660_8 tLocal16;
            !sub_00000001436208C0(sub_000000014361ED40(&tLocal16, &tLocal15)) || (__debugbreak(), 0);
            sub_00000001437CFEE0();
        }
        pArg1->p00 = OpenMutexW(0x100000, 0, pLocal9);
        if (pArg1->p00)
        {
            break;
        }
        nLocal13 = GetLastError();
        if (nLocal13 != 2)
        {
            int nLocal17 = nLocal13;
            Object_14361A660_9 tLocal18;
            sub_000000014361E8E0(&tLocal18, (void*)"Failed to open global mutex. Error:", &nLocal17);
            Object_14361A660_10 tLocal19;
            !sub_0000000143620970(sub_000000014361ED70(&tLocal19, &tLocal18)) || (__debugbreak(), 0);
            sub_00000001437CFEE0();
        }
    }
    if (!pArg1->p00)
    {
        int nLocal20 = GetLastError();
        Object_14361A660_11 tLocal21;
        sub_000000014361E960(&tLocal21, (void*)"Exhausted retries creating global mutex. LastError:", &nLocal20);
        Object_14361A660_12 tLocal22;
        !sub_0000000143620FC0(sub_000000014361EF20(&tLocal22, &tLocal21)) || (__debugbreak(), 0);
        sub_00000001437CFEE0();
    }
    sub_000000014361FCA0(&tLocal7);
}

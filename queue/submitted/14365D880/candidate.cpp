// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14365D880;
struct Object_14365D880_1;
struct Object_14365D880_2;
struct Object_14365D880_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};
struct Object_14365D880_1
{
    char _unk0x00[0x80];
};
struct Object_14365D880
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    char _unk0x10[0x20];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
void sub_000000014353F270(void*);   // 0x000000014353F270
void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
int sub_000000014365D2C0(void*, void*);   // 0x000000014365D2C0
int sub_000000014365D5A0(void*, int, void*, void*);   // 0x000000014365D5A0
void* sub_000000014365DDF0(void*);   // 0x000000014365DDF0
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
void* sub_00000001437D1440(void*);   // 0x00000001437D1440
void sub_00000001437D14A0(void*);   // 0x00000001437D14A0
void* sub_00000001437D15A0(void*, void*);   // 0x00000001437D15A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014365D880
int sub_000000014365D880(void* pArg1, void* pArg2, unsigned int shmemInitSize, int nArg4, void* pArg5, int realHeaderSize, void* pArg7, Object_14365D880_2* pArg8)
{
    if (0)
        sub_000000014353F270(pArg1);
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp"
    D2_ASSERT(shmemInitSize >= realHeaderSize);
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_000000014365D2C0(pArg2, &pLocal1);
    if (nLocal2 != 0)
    {
        int nLocal3 = nLocal2;
        sub_0000000143790650(&pLocal1);
        return nLocal3;
    }
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp"
    D2_ASSERT_TEXT(pLocal1 != (void*)-1, "lockFile.handle != INVALID_HANDLE_VALUE");
    Object_14365D880 tLocal4;
    sub_00000001437D1440(&tLocal4);
    unsigned char nLocal5 = 0;
    unsigned int nLocal6 = 0;
    for (; nLocal6 < 10; ++nLocal6)
    {
        nLocal2 = sub_000000014365D5A0(pArg2, shmemInitSize, &tLocal4, &nLocal5);
        if (nLocal2 == 0)
            break;
    }
    if (nLocal2 != 0)
    {
        int nLocal7 = nLocal2;
        sub_00000001437D14A0(&tLocal4);
        sub_0000000143790650(&pLocal1);
        return nLocal7;
    }
    if (nLocal6 > 0)
    {
        Object_14365D880_1 tLocal8;
        sub_0000000140BC0310(&tLocal8, (void*)"%s.%u", "dynamic_container.shmem_ctrl.bind.retry_succeeded", nLocal6);
        sub_00000001435FCA60(pArg7, &tLocal8, (void*)1, 1.0f);
    }
    if ((nArg4 == 4 || nArg4 == 5) && !nLocal5)
    {
        LogWrite((char const*)"casc", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp", 188, (char const*)"Failed to get exclusive access since we are not first to bind.");
        int nLocal9 = 11;
        sub_00000001437D14A0(&tLocal4);
        sub_0000000143790650(&pLocal1);
        return nLocal9;
    }
    if (nLocal5)
    {
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp"
        D2_ASSERT_TEXT(tLocal4.n08 >= (unsigned long long)(unsigned int)realHeaderSize, "shmem.size >= realHeaderSize");
        void* pLocal10 = pArg5;
        memcpy((void*)tLocal4.n00, pLocal10, (unsigned long long)(unsigned int)realHeaderSize);
        sub_00000001403361E0((void*)(tLocal4.n00 + (unsigned long long)(unsigned int)realHeaderSize), (void*)(unsigned long long)(unsigned int)(int)(tLocal4.n08 - (unsigned long long)(unsigned int)realHeaderSize));
        pArg8->n1C = 1;
    }
    sub_00000001437D15A0(&pArg8->n20, sub_000000014365DDF0(&tLocal4));
    int nLocal11 = 0;
    sub_00000001437D14A0(&tLocal4);
    sub_0000000143790650(&pLocal1);
    return nLocal11;
}

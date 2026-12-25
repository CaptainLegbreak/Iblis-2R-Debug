// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_14353D530;
struct Object_1435449D0;
struct Object_1435454D0;
struct Object_1435449D0
{
    char _unk0x00[0x10];
};
struct Object_1435454D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
};

void sub_00000001434E4D20(void*, void*, void*);   // 0x00000001434E4D20
void sub_000000014353D530(Object_14353D530*, unsigned int, void*);   // 0x000000014353D530
void sub_0000000143544640(void*);   // 0x0000000143544640
void sub_00000001435446C0(void*);   // 0x00000001435446C0
void sub_0000000143544740(void*);   // 0x0000000143544740
void* sub_0000000143545050(void*, void*, int);   // 0x0000000143545050
bool sub_00000001435454D0(Object_1435454D0*, long long, int, unsigned int);   // 0x00000001435454D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435449D0
bool sub_00000001435449D0(Object_1435454D0* pArg1, long long nArg2, long long nArg3, void** pArg4, int nArg5, unsigned int pageCount)
{
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h"
    D2_ASSERT(pageCount > 0);
    sub_0000000143544740(&pArg1->n08);
    sub_0000000143544640(&pArg1->n20);
    sub_00000001435446C0(&pArg1->n38);
    int nLocal1 = 32;
    unsigned int nLocal2 = pageCount * 32;
    int nLocal3 = pageCount * nArg5;
    if (nArg3 < (unsigned long long)(nLocal2 + nLocal3))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h", 194, (char const*)"invalid data size for binary page table");
        return false;
    }
    *pArg4 = (void*)(unsigned long long)(nLocal2 + nLocal3);
    long long nLocal4 = nArg2;
    long long nLocal5 = nLocal4 + (unsigned long long)nLocal2;
    sub_000000014353D530((Object_14353D530*)(&pArg1->n38), pageCount, pArg1->p00);
    for (unsigned int nLocal6 = 0; nLocal6 < pageCount; ++nLocal6)
    {
        void* pLocal7 = sub_0000000143545050(pArg1, (void*)nLocal4, nLocal6);
        if (!pLocal7)
            return false;
        nLocal4 += 32;
        Object_1435449D0 tLocal8;
        sub_00000001434E4D20(&tLocal8, (void*)nLocal5, (void*)(unsigned long long)(unsigned int)nArg5);
        if (memcmp((const void*)(&tLocal8), pLocal7, 16))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h", 217, (char const*)"invalid hash for binary page data");
            return false;
        }
        if (!sub_00000001435454D0(pArg1, nLocal5, nArg5, nLocal6))
            return false;
        nLocal5 = nLocal5 + (unsigned long long)(unsigned int)nArg5;
    }
    return true;
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>

struct Object_1441C5800;
struct Object_1441C5800_1;
struct Object_1441C5800_2;
struct Object_1441C5800_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1441C5800_1
{
    char _unk0x00[0x80];
    void* ap80[1];                          // 0x80
    char _unk0x88[0x38];
    void* apC0[1];                          // 0xC0
    char _unk0xC8[0xF8];
    unsigned int n1C0;                      // 0x1C0
    unsigned int n1C4;                      // 0x1C4
    char _unk0x1C8[0xE00];
    void* apFC8[1];                         // 0xFC8
};
struct Object_1441C5800
{
    int* p00;                               // 0x00
    Object_1441C5800_1* p08;                // 0x08
};

void* sub_00000001441C3D40(void*, void*, void*);   // 0x00000001441C3D40
int sub_00000001441E0370(void*, void*, void*);   // 0x00000001441E0370

// 0x00000001441C5800
int sub_00000001441C5800(Object_1441C5800* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    if (nArg2 <= pArg1->p08->n1C0 && nArg3 <= pArg1->p08->n1C4)
        return 1;
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        if (pArg1->p08->ap80[(unsigned long long)nLocal1])
        {
            free((char*)pArg1->p08->ap80[(unsigned long long)nLocal1] - 16);
            pArg1->p08->ap80[(unsigned long long)nLocal1] = nullptr;
        }
        if (pArg1->p08->apFC8[(unsigned long long)nLocal1])
        {
            free(pArg1->p08->apFC8[(unsigned long long)nLocal1]);
            pArg1->p08->apC0[(unsigned long long)nLocal1] = nullptr;
            pArg1->p08->apFC8[(unsigned long long)nLocal1] = nullptr;
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        Object_1441C5800_2* pLocal2 = (Object_1441C5800_2*)sub_00000001441C3D40((void*)4, (void*)(unsigned long long)nArg2, (void*)4);
        if (!pLocal2)
        {
            *pArg1->p00 = 8;
            return 0;
        }
        memset(pLocal2, 0, 16);
        pArg1->p08->ap80[(unsigned long long)nLocal1] = &pLocal2->n10;
        if (!sub_00000001441E0370((void*)(unsigned long long)nArg2, &pArg1->p08->apFC8[(unsigned long long)nLocal1], &pArg1->p08->apC0[(unsigned long long)nLocal1]))
        {
            *pArg1->p00 = 8;
            return 0;
        }
    }
    pArg1->p08->n1C0 = nArg2;
    pArg1->p08->n1C4 = nArg3;
    return 1;
}

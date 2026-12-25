// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_145338130;
struct Object_145338130_1;
struct Object_145338130_2;
struct Object_145338130_3;
struct Object_145338130_4;
struct Object_145338130_4
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_145338130_3
{
    Object_145338130_3* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    Object_145338130_1* p30;                // 0x30
};
struct Object_145338130_2
{
    Object_145338130_3* p00;                // 0x00
};
struct Object_145338130_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    char _unk0x30[0x28];
    unsigned char n58;                      // 0x58
};
struct Object_145338130
{
    char _unk0x00[0x4];
};

extern char g_0000000149CF5710[];   // 0x0000000149CF5710
extern char g_0000000149CF5760[];   // 0x0000000149CF5760
extern char g_0000000149CF57B0[];   // 0x0000000149CF57B0
extern char g_0000000149CF5810[];   // 0x0000000149CF5810
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
void* sub_0000000145339EF0(int, void*, void*, int, void*);   // 0x0000000145339EF0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
void sub_000000014533CF40(int, void*);   // 0x000000014533CF40
void sub_000000014533D0B0(unsigned short, void*);   // 0x000000014533D0B0
void sub_000000014533D310(int, void const*, char**);   // 0x000000014533D310

// 0x0000000145338130
int sub_0000000145338130(Object_145338130_1* pArg1, Object_145338130_2* pArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, void* pArg6, int nArg7)
{
    Object_145338130* pLocal1 = nullptr;
    if (!pArg1)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5710);
        return -65540;
    }
    if (!pArg2)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5760);
        return -65540;
    }
    if (pArg1->n28 != 5)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF57B0, pArg1, pArg1->n28);
        return -65541;
    }
    if (pArg1->n10 == -1 || (pArg1->n10 ^ pArg1->n18) != 0x12345678)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5810, pArg1, pArg1->n10, pArg1->n18);
        return -65541;
    }
    pArg2->p00 = nullptr;
    ++pLocal1;
    pLocal1 = (Object_145338130*)((long long)pLocal1 + (unsigned long long)(unsigned int)nArg5);
    ++pLocal1;
    ++pLocal1;
    void* pLocal2;
    Object_145338130_4* pLocal3 = (Object_145338130_4*)sub_0000000145339EF0(10, &pLocal1, &pLocal2, 1, pArg1);
    if (!pLocal3)
        return -65539;
    sub_000000014533CF40(nArg3, &pLocal2);
    sub_000000014533D0B0(nArg4, &pLocal2);
    sub_000000014533D0B0(nArg5, &pLocal2);
    sub_000000014533D310(nArg5, (void const*)pArg6, (char**)(&pLocal2));
    sub_000000014533CF40(nArg7, &pLocal2);
    Object_145338130_3* pLocal4 = (Object_145338130_3*)sub_0000000143AE6080(56);
    if (!pLocal4)
    {
        free(pLocal3);
        return -65539;
    }
    pLocal4->p08 = nullptr;
    pLocal4->p10 = nullptr;
    pLocal4->n20 = pArg1->n2C;
    ++pArg1->n2C;
    pLocal4->p30 = pArg1;
    pLocal4->p00 = nullptr;
    pArg2->p00 = pLocal4;
    pLocal3->n18 = pLocal4->n20;
    Object_145338130_3* pLocal5 = (Object_145338130_3*)(&pArg1->n58);
    while (pLocal5->p00)
    {
        pLocal5 = pLocal5->p00;
    }
    pLocal5->p00 = pLocal4;
    return sub_000000014533A6F0(pLocal3, pArg1);
}

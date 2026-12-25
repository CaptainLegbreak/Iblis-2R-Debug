// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1453385C0;
struct Object_1453385C0_1;
struct Object_1453385C0_2;
struct Object_1453385C0_3;
struct Object_1453385C0_4;
struct Object_1453385C0_4
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_1453385C0_3
{
    void* _unk0x00[2];
};
struct Object_1453385C0_2
{
    Object_1453385C0_2* p00;                // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
};
struct Object_1453385C0_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0xC];
    int n2C;                                // 0x2C
    char _unk0x30[0x28];
    unsigned char n58;                      // 0x58
};
struct Object_1453385C0
{
    char _unk0x00[0x4];
};

extern char g_0000000149CF5920[];   // 0x0000000149CF5920
extern char g_0000000149CF5970[];   // 0x0000000149CF5970
extern char g_0000000149CF59C0[];   // 0x0000000149CF59C0
extern char g_0000000149CF5A10[];   // 0x0000000149CF5A10
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
void* sub_0000000145339EF0(int, void*, void*, int, void*);   // 0x0000000145339EF0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
void sub_000000014533CF40(int, void*);   // 0x000000014533CF40

// 0x00000001453385C0
int sub_00000001453385C0(Object_1453385C0_1* pArg1, Object_1453385C0_2* pArg2, int nArg3)
{
    Object_1453385C0* pLocal1 = nullptr;
    if (!pArg1)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5920);
        return -65540;
    }
    if (!pArg2)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5970);
        return -65540;
    }
    if (pArg1->n2C == 0)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF59C0);
        return -65541;
    }
    if (pArg1->n10 == -1 || (pArg1->n10 ^ pArg1->n18) != 0x12345678)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5A10, pArg1, pArg1->n10, pArg1->n18);
        return -65541;
    }
    ++pLocal1;
    Object_1453385C0_3 tLocal2;
    Object_1453385C0_4* pLocal3 = (Object_1453385C0_4*)sub_0000000145339EF0(3, &pLocal1, &tLocal2, 1, pArg1);
    if (!pLocal3)
        return -65539;
    pLocal3->n18 = pArg2->n20;
    sub_000000014533CF40(nArg3, &tLocal2);
    int nLocal4 = sub_000000014533A6F0(pLocal3, pArg1);
    if (nLocal4 == 0)
    {
        Object_1453385C0_2* pLocal5 = (Object_1453385C0_2*)(&pArg1->n58);
        while (pLocal5->p00 && pLocal5->p00 != pArg2)
        {
            pLocal5 = pLocal5->p00;
        }
        if (pLocal5->p00)
            pLocal5->p00 = pArg2->p00;
        free(pArg2);
    }
    return nLocal4;
}

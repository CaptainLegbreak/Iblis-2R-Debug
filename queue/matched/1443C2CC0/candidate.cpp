// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1443C2CC0)(void*);
struct Object_1443C1570;
struct Object_1443C2CC0;
struct Object_1443C2CC0_1;
struct Object_1443C2CC0_2;
struct Object_1443C2CC0_3;
struct Object_1443C2CC0_3
{
    char _unk0x00[0x190];
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
    char _unk0x19C[0x4];
};
struct Object_1443C2CC0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1443C1570* p18;                  // 0x18
    Object_1443C2CC0_3* p20;                // 0x20
    char _unk0x28[0x8];
};
struct Object_1443C2CC0_1
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x1F0];
    int n35C;                               // 0x35C
    char _unk0x360[0x41DC];
    int n453C;                              // 0x453C
};
struct Object_1443C2CC0
{
    char _unk0x00[0x10];
    Fn_1443C2CC0 p10;                       // 0x10
    Fn_1443C2CC0 p18;                       // 0x18
    Fn_1443C2CC0 p20;                       // 0x20
};
struct Object_1443C1570
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    Object_1443C2CC0_3* p20;                // 0x20
    int n28;                                // 0x28
};

void* sub_00000001442C05F0();   // 0x00000001442C05F0
void* sub_00000001443BDDF0(void*, void*, void*, void*);   // 0x00000001443BDDF0
void sub_00000001443C1380(void*, void*, int, int, int);   // 0x00000001443C1380
void* sub_00000001443C1570(Object_1443C1570*);   // 0x00000001443C1570
int sub_00000001443C26A0(int);   // 0x00000001443C26A0
int sub_00000001443C2C40(void*, void*);   // 0x00000001443C2C40

// 0x00000001443C2CC0
void sub_00000001443C2CC0(void* pArg1, Object_1443C2CC0_1* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, Object_1443C2CC0_2* pArg7, int nArg8, Object_1443C1570* pArg9)
{
    Object_1443C2CC0* pLocal1 = (Object_1443C2CC0*)sub_00000001442C05F0();
    int nLocal2 = sub_00000001443C26A0(pArg2->n35C) >> 3;
    int nLocal3 = 1 << pArg2->n453C;
    int nLocal4 = nArg8 < nLocal3 ? nArg8 : nLocal3;
    if (pArg9->n18 == 0 || nLocal2 != pArg9->n1C || nLocal4 > pArg9->n28)
    {
        sub_00000001443C1570(pArg9);
        sub_00000001443C1380(pArg9, pArg2, nLocal2, pArg2->n168, nLocal4);
    }
    memset(pArg9->p10, -1, (long long)nLocal2 << 2);
    int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        Object_1443C2CC0_2* pLocal6 = &pArg7[nLocal5];
        Object_1443C2CC0_3* pLocal7 = &pArg9->p20[nLocal5];
        pLocal6->p10 = (void*)sub_00000001443C2C40;
        pLocal6->p18 = pArg9;
        pLocal6->p20 = pLocal7;
        sub_00000001443BDDF0(pLocal7, pArg1, pArg2, pArg3);
        pLocal7->n190 = nArg4 + nLocal5 * 8;
        pLocal7->n194 = nArg5;
        pLocal7->n198 = nArg6;
        if (nLocal5 == nLocal4 - 1)
            pLocal1->p20(pLocal6);
        else
            pLocal1->p18(pLocal6);
    }
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        pLocal1->p10(&pArg7[nLocal5]);
    }
}

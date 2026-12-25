// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C96B0;
struct Object_1444C96B0_1;
struct Object_1444C96B0_2;
struct Object_1444C96B0_3;
struct Object_1444C96B0_4;
struct Object_1444C96B0_4
{
    char _unk0x00[0x2018];
    void* p2018;                            // 0x2018
    int n2020;                              // 0x2020
    char _unk0x2024[0x4C];
};
struct Object_1444C96B0_3
{
    char _unk0x00[0x4];
    char c04;                               // 0x04
    char _unk0x05[0x3];
    char ac08[1];                           // 0x08
};
struct Object_1444C96B0_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    char* p20;                              // 0x20
};
struct Object_1444C96B0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45F3];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x84FA0];
    char* pB23A8;                           // 0xB23A8
    char _unk0xB23B0[0x20];
    Object_1444C96B0_2* pB23D0;             // 0xB23D0
    char _unk0xB23D8[0xA2FC];
    int nBC6D4;                             // 0xBC6D4
};
struct Object_1444C96B0
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
int sub_00000001444CA9E0(int);   // 0x00000001444CA9E0
int sub_00000001444CAA50(void*, void*, void*, void*, int);   // 0x00000001444CAA50
int sub_00000001444FE710(unsigned char*, unsigned char*, unsigned char*, int, int, int, int, int);   // 0x00000001444FE710

// 0x00000001444C96B0
void sub_00000001444C96B0(Object_1444C96B0_1* pArg1, Object_1444C96B0_3* pArg2, int nArg3, int nArg4, unsigned char nArg5, void* pArg6, void* pArg7, int nArg8, Object_1444C96B0_4* pArg9)
{
    Object_1444C96B0* pLocal1 = (Object_1444C96B0*)(&pArg1->n28E10);
    Object_1444C96B0_2* pLocal2 = pArg1->pB23D0;
    int nLocal3 = g_0000000148A32900[(unsigned long long)(unsigned int)nArg5];
    int nLocal4 = g_0000000148A32910[(unsigned long long)(unsigned int)nArg5];
    int nLocal5 = pLocal1->n364 - nArg4 < nLocal3 ? pLocal1->n364 - nArg4 : nLocal3;
    int nLocal6 = pLocal1->n35C - nArg3 < nLocal4 ? pLocal1->n35C - nArg3 : nLocal4;
    int nLocal7 = nArg3 * pLocal1->n364 + nArg4;
    int nLocal8 = sub_00000001444CAA50(pLocal2, pArg2, pArg6, pArg7, nArg5);
    int nLocal9 = pLocal2->p20[nLocal7];
    int nLocal10 = 0;
    int nLocal11 = 0;
    int nLocal12 = 0;
    if (nLocal8 == 0 && nArg5 <= 6 && pArg1->nBC6D4 != 0)
    {
        nLocal12 = sub_00000001444FE710((unsigned char*)pArg9[0].p2018, (unsigned char*)pArg9[1].p2018, (unsigned char*)pArg9[2].p2018, pArg9[0].n2020, pArg9[1].n2020, nArg5, 0, 0);
        if (nLocal12 != 0)
            nLocal8 = 1;
    }
    if (pArg1->n2D404 == 0 && pArg2->ac08[0] == 2)
        nLocal8 = 0;
    if (sub_00000001444CA9E0(pArg2->c04))
    {
        pArg2->c04 = (char)nLocal8;
        if (nArg8 != 0)
            pArg2->c04 = 0;
    }
    if (sub_00000001444CA9E0(pArg2->c04))
        nLocal9 = -pLocal2->n0C;
    else if (nLocal8 != 0)
    {
        if (pLocal2->p20[nLocal7] == 1)
            nLocal9 = 0;
    }
    else
        nLocal9 = 1;
    nLocal11 = 0;
    for (; nLocal11 < nLocal6; ++nLocal11)
    {
        nLocal10 = 0;
        for (; nLocal10 < nLocal5; ++nLocal10)
        {
            int nLocal13 = nLocal7 + nLocal11 * pLocal1->n364 + nLocal10;
            pLocal2->p20[nLocal13] = (char)nLocal9;
            pArg1->pB23A8[nLocal13] = pArg2->c04;
        }
    }
}

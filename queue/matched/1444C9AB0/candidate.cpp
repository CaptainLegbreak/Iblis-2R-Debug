// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C9AB0;
struct Object_1444C9AB0_1;
struct Object_1444C9AB0_2;
struct Object_1444C9AB0_3;
struct Object_1444C9AB0_3
{
    char _unk0x00[0x3];
    char c03;                               // 0x03
    char c04;                               // 0x04
};
struct Object_1444C9AB0_2
{
    char _unk0x00[0x28];
    unsigned char* p28;                     // 0x28
    char _unk0x30[0x30];
    int an60[1];                            // 0x60
};
struct Object_1444C9AB0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x895BF];
    Object_1444C9AB0_2* pB23D0;             // 0xB23D0
};
struct Object_1444C9AB0
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    char _unk0x368[0x8];
    int n370;                               // 0x370
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
int sub_00000001444C91F0(void*);   // 0x00000001444C91F0
int sub_00000001444CBA70(int, int, int);   // 0x00000001444CBA70

// 0x00000001444C9AB0
void sub_00000001444C9AB0(Object_1444C9AB0_1* pArg1, Object_1444C9AB0_3* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    Object_1444C9AB0* pLocal1 = (Object_1444C9AB0*)(&pArg1->n28E10);
    Object_1444C9AB0_2* pLocal2 = pArg1->pB23D0;
    int nLocal3 = g_0000000148A32900[(unsigned long long)(unsigned int)nArg5];
    int nLocal4 = g_0000000148A32910[(unsigned long long)(unsigned int)nArg5];
    int nLocal5 = pLocal1->n364 - nArg4 < nLocal3 ? pLocal1->n364 - nArg4 : nLocal3;
    int nLocal6 = pLocal1->n35C - nArg3 < nLocal4 ? pLocal1->n35C - nArg3 : nLocal4;
    int nLocal7 = nArg3 * pLocal1->n364 + nArg4;
    for (int nLocal8 = 0; nLocal8 < nLocal6; ++nLocal8)
    {
        for (int nLocal9 = 0; nLocal9 < nLocal5; ++nLocal9)
        {
            int nLocal10 = nLocal7 + nLocal8 * pLocal1->n364 + nLocal9;
            if ((!sub_00000001444C91F0(pArg2) || !pArg2->c03) && pArg2->c04 <= 2)
                pLocal2->p28[nLocal10] = sub_00000001444CBA70(pLocal1->n370 + pLocal2->an60[pArg2->c04], 0, 255);
            else if (sub_00000001444C91F0(pArg2) && pArg2->c03 && pArg2->c04 <= 2)
                pLocal2->p28[nLocal10] = (unsigned char)(sub_00000001444CBA70(pLocal1->n370 + pLocal2->an60[pArg2->c04], 0, 255) < pLocal2->p28[nLocal10] ? sub_00000001444CBA70(pLocal1->n370 + pLocal2->an60[pArg2->c04], 0, 255) : pLocal2->p28[nLocal10]);
        }
    }
}

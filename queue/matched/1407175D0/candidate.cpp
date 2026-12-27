// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407175D0;
struct UNIT;
struct Object_1407175D0_2;
struct Object_1407175D0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x18];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct UNIT
{
    int eType;                          // 0x00
    int nClass;                         // 0x04
    char _unk0x08[0x18];
    void* pDrlgAct;                     // 0x20
};
struct Object_1407175D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    UNIT* p10;                          // 0x10
};

void sub_0000000140469620(int, int, void*, void*, void*, void*);   // 0x0000000140469620
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014053A580(void*);   // 0x000000014053A580
void sub_000000014065B480(void*, int, int);   // 0x000000014065B480
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
int sub_000000014142B870(void*, int, int, int, int);   // 0x000000014142B870
int sub_00000001416CC9D0();   // 0x00000001416CC9D0

// 0x00000001407175D0
void sub_00000001407175D0(Object_1407175D0* pArg1, Object_1407175D0_2* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001416CC9D0();
    if (pArg1->n00 & 1 && sub_0000000140FFCA80())
    {
        if (nLocal1 != 0)
            sub_000000014142B870(pArg1->p10->pDrlgAct, pArg1->n04, pArg1->n08, 4, nArg3);
        else
        {
            int nLocal2 = pArg1->p10->eType - pArg2->n24 + pArg2->n04;
            int nLocal3 = pArg1->p10->nClass - pArg2->n28 + pArg2->n08;
            sub_000000014142B870(pArg1->p10->pDrlgAct, nLocal2, nLocal3, 4, nArg3);
        }
        return;
    }
    if (pArg1->n00 & 2)
    {
        sub_000000014053A580(pArg1->p10);
        return;
    }
    if (pArg1->n00 & 0)
    {
        unsigned char nLocal4;
        unsigned char nLocal5;
        unsigned char nLocal6;
        unsigned char nLocal7;
        sub_0000000140469620(pArg1->n04, pArg1->n08, &nLocal7, &nLocal6, &nLocal5, &nLocal4);
        int nLocal8 = nLocal7 | nLocal6 << 8 | nLocal5 << 16 | nLocal4 << 24;
        sub_000000014065B480(pArg1->p10, nLocal8, 0);
    }
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416151D0;
struct Object_1416151D0_1;
struct Object_1416151D0_2;
struct Widget;
struct Object_1416151D0_2
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1416151D0_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1416151D0
{
    char _unk0x00[0x90];
    Widget* p90;                            // 0x90
    char _unk0x98[0x30];
    unsigned char nC8;                      // 0xC8
};
struct Widget
{
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};

float sub_0000000140411050(float);   // 0x0000000140411050
void* GetRect(void*, void*);   // 0x00000001415B0990
void sub_00000001415B0BC0(void*, int);   // 0x00000001415B0BC0
void sub_00000001415B0C20(void*, int);   // 0x00000001415B0C20

// 0x00000001416151D0
void sub_00000001416151D0(Object_1416151D0* pArg1, float fArg2, unsigned char nArg3)
{
    Widget* pLocal1 = pArg1->p90;
    Object_1416151D0_1 tLocal2;
    pLocal1->GetBoundingRectOfChildren(&tLocal2);
    Object_1416151D0_2 tLocal3;
    GetRect(pArg1, &tLocal3);
    Object_1416151D0_2* pLocal4 = &tLocal3;
    if (nArg3)
    {
        if (tLocal2.n08 > pLocal4->n08)
        {
            Widget* pLocal5 = pArg1->p90;
            int nLocal6 = -(int)sub_0000000140411050(fArg2 * (float)(tLocal2.n08 - pLocal4->n08));
            sub_00000001415B0BC0(pLocal5, nLocal6);
        }
        else
        {
            Widget* pLocal7 = pArg1->p90;
            sub_00000001415B0BC0(pLocal7, 0);
        }
        return;
    }
    if (tLocal2.n0C > pLocal4->n0C)
    {
        Widget* pLocal8 = pArg1->p90;
        int nLocal9 = -(int)sub_0000000140411050(fArg2 * (float)(tLocal2.n0C - pLocal4->n0C));
        sub_00000001415B0C20(pLocal8, nLocal9);
        return;
    }
    if (pArg1->nC8)
    {
        Widget* pLocal10 = pArg1->p90;
        sub_00000001415B0C20(pLocal10, pLocal4->n0C - tLocal2.n0C);
        return;
    }
    Widget* pLocal11 = pArg1->p90;
    sub_00000001415B0C20(pLocal11, 0);
}

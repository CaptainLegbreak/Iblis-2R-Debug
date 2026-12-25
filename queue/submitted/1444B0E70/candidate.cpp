// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444B0E70;
struct Object_1444B0E70_1;
struct Object_1444B0E70_2;
struct Object_1444B0E70_2
{
    short an00[1];                          // 0x00
    char _unk0x02[0xE];
};
struct Object_1444B0E70_1
{
    char _unk0x00[0x26E10];
    Object_1444B0E70_2 at26E10[1];          // 0x26E10
    char _unk0x26E20[0x1FF0];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45CF];
    int n2D3E0;                             // 0x2D3E0
    char _unk0x2D3E4[0x8F2F8];
    int nBC6DC;                             // 0xBC6DC
};
struct Object_1444B0E70
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x1C8];
    int n338;                               // 0x338
};

int sub_00000001444E5280(void*);   // 0x00000001444E5280

// 0x00000001444B0E70
void sub_00000001444B0E70(Object_1444B0E70_1* pArg1, long long* pArg2, int nArg3)
{
    Object_1444B0E70* pLocal1 = (Object_1444B0E70*)(&pArg1->n28E10);
    int nLocal2 = pLocal1->n338 == 0 ? 1 : 0;
    int nLocal3 = nLocal2 != 0 ? 20 : 1;
    long long nLocal4 = nLocal3 * (&pArg1->at26E10[nArg3])->an00[1];
    if (nLocal2 != 0)
    {
        pArg2[0] = nLocal4;
        pArg2[1] = nLocal4 >> 2;
        pArg2[2] = nLocal4 >> 2;
        pArg2[3] = nLocal4 << 2;
        return;
    }
    if (pArg1->nBC6DC != 0)
    {
        int nLocal5 = sub_00000001444E5280(&pArg1->nBC6DC);
        if (nLocal5 == 3)
            nLocal4 *= 3;
        else if (nLocal5 == 2)
            nLocal4 <<= 1;
        else if (nLocal5 < 1)
            nLocal4 = nLocal4 * 7 >> 3;
    }
    pArg2[0] = nLocal4;
    pArg2[2] = nLocal4 << pArg1->n2D3E0;
    if (pLocal1->n168 <= 352 && pLocal1->n16C <= 288)
    {
        pArg2[0] = nLocal4 >> 3;
        pArg2[1] = nLocal4 >> 1;
        pArg2[2] = nLocal4 << 3;
        return;
    }
    if (pLocal1->n168 < 0x500 && pLocal1->n16C < 720)
    {
        pArg2[1] = nLocal4 * 5 >> 2;
        return;
    }
    if (pLocal1->n168 < 0x780 && pLocal1->n16C < 0x438)
    {
        pArg2[1] = nLocal4 << 1;
        return;
    }
    pArg2[1] = nLocal4 * 5 >> 1;
}

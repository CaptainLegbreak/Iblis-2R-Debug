// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144475E10_1;
struct Object_144476180;
struct Object_1444E51D0;
struct Object_1444761C0;
struct Object_1444761C0_1;
struct Object_1444761C0_2;
struct Object_1444761C0_3;
struct Object_1444761C0
{
    char _unk0x00[0x26DE0];
    void* p26DE0;                       // 0x26DE0
    char _unk0x26DE8[0x2028];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x459F];
    unsigned char n2D3B0;               // 0x2D3B0
    char _unk0x2D3B1[0x43];
    int n2D3F4;                         // 0x2D3F4
    char _unk0x2D3F8[0xC];
    int n2D404;                         // 0x2D404
    char _unk0x2D408[0x84C88];
    double fB2090;                      // 0xB2090
    char _unk0xB2098[0x114];
    int nB21AC;                         // 0xB21AC
    int nB21B0;                         // 0xB21B0
    char _unk0xB21B4[0xC6C];
    int nB2E20;                         // 0xB2E20
    int nB2E24;                         // 0xB2E24
    char _unk0xB2E28[0x7EC8];
    int nBACF0;                         // 0xBACF0
    char _unk0xBACF4[0x19E4];
    int nBC6D8;                         // 0xBC6D8
    unsigned char nBC6DC;               // 0xBC6DC
    char _unk0xBC6DD[0xA3];
    int nBC780;                         // 0xBC780
};
struct Object_1444761C0_1
{
    long long _unk0x00[50];
};
struct Object_1444761C0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    double f18;                         // 0x18
    char _unk0x20[0x90];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    char _unk0xB8[0x98];
    int n150;                           // 0x150
    char _unk0x154[0x24];
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    char _unk0x180[0x8];
    int n188;                           // 0x188
};
struct Object_1444761C0_3
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
    int n164;                           // 0x164
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    char _unk0x170[0x100C];
    unsigned char n117C;                // 0x117C
    char _unk0x117D[0x33AB];
    int n4528;                          // 0x4528
    int n452C;                          // 0x452C
};

void sub_0000000144470E50(void*, void*);   // 0x0000000144470E50
void sub_0000000144475E10(Object_144475E10_1*);   // 0x0000000144475E10
void sub_0000000144476180(Object_144476180*);   // 0x0000000144476180
void sub_00000001444E51D0(Object_1444E51D0*, int, int);   // 0x00000001444E51D0
void sub_00000001444E9100(void*);   // 0x00000001444E9100

// 0x00000001444761C0
void sub_00000001444761C0(Object_1444761C0* pArg1, Object_1444761C0_2* pArg2)
{
    Object_1444761C0_3* pLocal1 = (Object_1444761C0_3*)(&pArg1->n28E10);
    *(Object_1444761C0_1*)(&pArg1->n2D3B0) = *(Object_1444761C0_1*)pArg2;
    pArg1->fB2090 = pArg2->f18;
    pLocal1->n4528 = pArg2->n00;
    pLocal1->n452C = pArg2->n04;
    pLocal1->n160 = pArg2->n178;
    pLocal1->n164 = pArg2->n17C;
    pArg1->nBC6D8 = pArg2->n150;
    pArg1->nBC780 = pArg2->n150 != 255;
    pLocal1->n168 = pArg2->n08;
    pLocal1->n16C = pArg2->n0C;
    sub_0000000144475E10((Object_144475E10_1*)pArg1);
    pArg1->nBACF0 = pArg2->n188;
    pArg1->p26DE0 = &pLocal1->n117C;
    pArg1->nB2E20 = pArg2->nB0;
    pArg1->nB2E24 = pArg2->nB4;
    if ((pArg1->nB2E24 > 1 && pArg1->n2D404 == 1) || ((pArg1->nB2E24 > 1 || pArg1->nB2E20 > 1) && pArg1->n2D3F4 != 1))
    {
        sub_00000001444E9100(pArg1);
    }
    sub_0000000144470E50(pArg1, pArg2);
    pArg1->nB21AC = 0;
    pArg1->nB21B0 = 0;
    sub_0000000144476180((Object_144476180*)pArg1);
    sub_00000001444E51D0((Object_1444E51D0*)(&pArg1->nBC6DC), pLocal1->n168, pLocal1->n16C);
}

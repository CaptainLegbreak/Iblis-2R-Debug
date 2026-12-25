// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DBAA0;
struct Object_1444DBAA0_1;
struct Object_1444DBAA0_1
{
    char _unk0x00[0x29168];
    int n29168;                             // 0x29168
};
struct Object_1444DBAA0
{
    char _unk0x00[0x50];
    double d50;                             // 0x50
    char _unk0x58[0x8];
    double d60;                             // 0x60
};

double sub_00000001444D72C0(double, double, double);   // 0x00000001444D72C0

// 0x00000001444DBAA0
double sub_00000001444DBAA0(Object_1444DBAA0_1* pArg1, Object_1444DBAA0* pArg2)
{
    double dLocal1 = 1.0 - (pArg2->d50 / 2.0 + pArg2->d60 * 2.0 / (double)pArg1->n29168);
    return sub_00000001444D72C0(dLocal1, 0.5, 1.0);
}

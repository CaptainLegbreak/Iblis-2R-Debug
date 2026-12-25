// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_14448CBD0;
struct Object_14448CBD0_1;
struct Object_14448CBD0_1
{
    char _unk0x00[0x18];
    double d18;                             // 0x18
};
struct Object_14448CBD0
{
    char _unk0x00[0x1CC0C];
    int n1CC0C;                             // 0x1CC0C
    char _unk0x1CC10[0x81A8];
    double d24DB8;                          // 0x24DB8
    char _unk0x24DC0[0x68];
    double d24E28;                          // 0x24E28
};

// 0x000000014448CBD0
double sub_000000014448CBD0(Object_14448CBD0* pArg1, Object_14448CBD0_1* pArg2)
{
    double dLocal1 = pArg1->d24DB8 / pArg1->d24E28;
    double dLocal2 = pArg2->d18;
    return dLocal2 > dLocal1 ? dLocal1 * pow(dLocal2 / (0.0 > dLocal1 ? dLocal1 - 1e-06 : dLocal1 + 1e-06), (double)pArg1->n1CC0C / 100.0) : dLocal1 * pow(dLocal2 / (0.0 > dLocal1 ? dLocal1 - 1e-06 : dLocal1 + 1e-06), (double)pArg1->n1CC0C / 100.0);
}

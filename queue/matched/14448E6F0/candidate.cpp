// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_14448E6F0;
struct Object_14448E6F0
{
    char _unk0x00[0x20];
    double d20;                             // 0x20
    double d28;                             // 0x28
    char _unk0x30[0x18];
    double d48;                             // 0x48
    char _unk0x50[0x8];
    double d58;                             // 0x58
};

double sub_0000000143AB2F50(double);   // 0x0000000143AB2F50

// 0x000000014448E6F0
double sub_000000014448E6F0(void* pArg1, Object_14448E6F0* pArg2)
{
    double dLocal1 = pArg2->d28;
    double dLocal2 = pArg2->d20;
    double dLocal3 = 1.0 - dLocal1 / 20.0;
    if (dLocal2 > dLocal3)
        dLocal2 = dLocal3;
    double dLocal4 = sub_0000000143AB2F50(pArg2->d48 * dLocal1);
    double dLocal5 = sub_0000000143AB2F50(pArg2->d58 * dLocal1);
    double dLocal6 = sqrt(dLocal4 * dLocal4 + dLocal5 * dLocal5) / 250.0;
    dLocal6 = dLocal6 > 1.0 ? 0.0 : 1.0 - dLocal6;
    if (dLocal2 > dLocal6)
        dLocal2 = dLocal6;
    return dLocal2;
}

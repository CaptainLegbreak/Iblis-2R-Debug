// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1444DD1B0;
struct Object_1444DD1B0
{
    char _unk0x00[0x30];
    double d30;                             // 0x30
    double d38;                             // 0x38
};

double sub_00000001444DCE90(void*, void*);   // 0x00000001444DCE90

// 0x00000001444DD1B0
double sub_00000001444DD1B0(void* pArg1, Object_1444DD1B0* pArg2)
{
    double dLocal1 = sub_00000001444DCE90(pArg1, pArg2);
    double dLocal2 = 0.95 * pow(pArg2->d30 - pArg2->d38, 0.75);
    return dLocal2 > dLocal1 + (1.0 - dLocal1) * dLocal2 ? dLocal2 : dLocal1 + (1.0 - dLocal1) * dLocal2;
}

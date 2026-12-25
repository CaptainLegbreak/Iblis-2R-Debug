// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

void sub_00000001401FA900();   // 0x00000001401FA900
void* sub_00000001444ED1D0(void*, void*, unsigned char);   // 0x00000001444ED1D0

// 0x00000001444ED080
double sub_00000001444ED080(void* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned int nLocal1 = (unsigned int)sub_00000001444ED1D0(pArg1, pArg2, nArg3);
    sub_00000001401FA900();
    return log((double)nLocal1 + 1.0);
}

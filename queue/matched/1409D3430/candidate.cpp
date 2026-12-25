// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_0000000140913DE0(void*);   // 0x0000000140913DE0
void* sub_0000000140913EA0(void*);   // 0x0000000140913EA0
int sub_00000001409D4040(unsigned char);   // 0x00000001409D4040
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void sub_0000000140A81DE0(void*);   // 0x0000000140A81DE0

// 0x00000001409D3430
void sub_00000001409D3430(UNIT* pArg1, int* pArg2)
{
    int* pLocal1 = (int*)sub_0000000140913EA0(pArg1);
    int* pLocal2 = (int*)sub_0000000140913DE0(pArg1);
    if (!pLocal1 || !pLocal2)
        return;
    for (int nLocal3 = 0; nLocal3 < sub_00000001409D4040(UNITS_GetDataSet((UNIT const*)pArg1)); ++nLocal3)
    {
        pLocal1[nLocal3] |= pLocal2[nLocal3] & pArg2[nLocal3];
        pLocal2[nLocal3] &= ~pArg2[nLocal3];
    }
    sub_0000000140A81DE0(pArg1);
}

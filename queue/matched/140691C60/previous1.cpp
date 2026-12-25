// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_000000014036B240();   // 0x000000014036B240
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0

// 0x0000000140691C60
void* sub_0000000140691C60(UNIT* pArg1)
{
    int nLocal1 = UNITS_GetXPosition(pArg1);
    int nLocal2 = UNITS_GetYPosition(pArg1);
    int nLocal3 = sub_000000014036B240();
    sub_000000014061BCA0(pArg1, 117, nLocal1, nLocal2, 0, 1, nLocal3, 0, 0);
    sub_000000014061BCA0(pArg1, 545, nLocal1, nLocal2, 0, 1, nLocal3, 0, 0);
    return sub_0000000140601530(0x99A, pArg1, 0, 0, 0);
}

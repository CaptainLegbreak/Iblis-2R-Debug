// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_000000014036B240();   // 0x000000014036B240
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0

// 0x0000000140693450
void* sub_0000000140693450(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 != 0 && !UnitGetMode((UNIT const*)pArg1) && sub_00000001409FB8D0(pArg1, 4))
    {
        int nLocal1 = UnitGetGameX(pArg1);
        int nLocal2 = UnitGetGameY(pArg1);
        int nLocal3 = sub_000000014036B240();
        sub_000000014061BCA0(pArg1, 117, nLocal1, nLocal2, 0, 1, nLocal3, 0, 0);
        sub_000000014061BCA0(pArg1, 117, nLocal1 + 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        sub_000000014061BCA0(pArg1, 117, nLocal1 + 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        sub_000000014061BCA0(pArg1, 117, nLocal1 - 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        sub_000000014061BCA0(pArg1, 117, nLocal1 - 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        sub_000000014061BCA0(pArg1, 82, nLocal1, nLocal2, 0, 1, nLocal3, 0, 0);
        sub_000000014061BCA0(pArg1, 82, nLocal1 + 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        sub_000000014061BCA0(pArg1, 82, nLocal1 + 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        sub_000000014061BCA0(pArg1, 82, nLocal1 - 1, nLocal2 + 1, 0, 1, nLocal3, 0, 0);
        sub_000000014061BCA0(pArg1, 82, nLocal1 - 1, nLocal2 - 1, 0, 1, nLocal3, 0, 0);
        return sub_0000000140601530(0x99A, pArg1, 0, 0, 0);
    }
}

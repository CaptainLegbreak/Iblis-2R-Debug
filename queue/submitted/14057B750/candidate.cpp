// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0

// 0x000000014057B750
void* sub_000000014057B750(UNIT* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = UnitGetGameX(pArg1);
    return sub_000000014061BCA0(pLocal1, 363, nLocal3, nLocal2, 0, 1, -1, 0, 0);
}

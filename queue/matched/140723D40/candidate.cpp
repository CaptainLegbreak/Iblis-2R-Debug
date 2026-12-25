// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140368D00();   // 0x0000000140368D00
int sub_0000000140536D40();   // 0x0000000140536D40
bool sub_000000014054FF40();   // 0x000000014054FF40
void sub_0000000140724A10(void*, int, unsigned char);   // 0x0000000140724A10
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
// iblis: differs this caller does not show the class behind the pointer
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140723D40
void sub_0000000140723D40(void* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014088DBF0(pArg1);
    if (sub_0000000140368D00() || !pLocal1 || UnitIsDead(pLocal1) || sub_0000000140536D40() == 5)
        return;
    int nLocal2 = (int)pArg2;
    if (nLocal2 >= 0)
        sub_0000000140724A10(pArg1, nLocal2, sub_000000014054FF40());
}

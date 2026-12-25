// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

// 0x0000000140ED5300
void sub_0000000140ED5300(UNIT* pArg1, unsigned char* pArg2)
{
    if (!pArg1)
    {
        *pArg2 = 1;
        return;
    }
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (MONSTERS_IsDead(pArg1))
        *pArg2 = 1;
}

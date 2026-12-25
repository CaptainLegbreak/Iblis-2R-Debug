// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A27CF0
unsigned char sub_0000000140A27CF0(UNIT* pArg1, UNIT* pArg2, unsigned int nArg3)
{
    if (!pArg1)
        return 0;
    UNIT* pLocal1 = pArg1;
    int nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 == 3 || nLocal2 == 4)
        pLocal1 = pArg2;
    if (!pLocal1)
        return 0;
    nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 != 1)
        return 0;
    if ((int)nArg3 < 0)
        return 0;
    return MonsterUniqueTestFlag(pLocal1, (unsigned short)nArg3);
}

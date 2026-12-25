// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADBD30;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140ADC020(void*);   // 0x0000000140ADC020
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140F02540
int sub_0000000140F02540(UNIT* pArg1)
{
    if (!UnitGetType(pArg1))
        return 5;
    else if (sub_0000000140ADBD30(nullptr, pArg1) || sub_0000000140ADC020(pArg1))
        return 4;
    else if (MonsterUniqueTestFlag(pArg1, 2))
        return 3;
    else if (MonsterUniqueTestFlag(pArg1, 8))
        return 2;
    else if (MonsterUniqueTestFlag(pArg1, 4))
        return 1;
    return 0;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000140B9CB20
void* sub_0000000140B9CB20(unsigned char nArg1, void* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
        return strcpy((char*)pArg2, "Amazon");
    case 1:
        return strcpy((char*)pArg2, "Sorceress");
    case 2:
        return strcpy((char*)pArg2, "Necromancer");
    case 3:
        return strcpy((char*)pArg2, "Paladin");
    case 4:
        return strcpy((char*)pArg2, "Barbarian");
    case 5:
        return strcpy((char*)pArg2, "Druid");
    case 6:
        return strcpy((char*)pArg2, "Assassin");
    case 7:
        return strcpy((char*)pArg2, "Warlock");
    }
    return strcpy((char*)pArg2, "Invalid Class");
}

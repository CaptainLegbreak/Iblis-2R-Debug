// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143D2AA00
void* sub_0000000143D2AA00(int nArg1, unsigned char nArg2)
{
    switch (nArg1)
    {
    case 0:
        return nArg2 ? (void*)"Amazon" : (void*)"PLAYERCLASS_AMAZON";
    case 1:
        return nArg2 ? (void*)"Sorceress" : (void*)"PLAYERCLASS_SORCERESS";
    case 2:
        return nArg2 ? (void*)"Necromancer" : (void*)"PLAYERCLASS_NECROMANCER";
    case 3:
        return nArg2 ? (void*)"Paladin" : (void*)"PLAYERCLASS_PALADIN";
    case 4:
        return nArg2 ? (void*)"Barbarian" : (void*)"PLAYERCLASS_BARBARIAN";
    case 5:
        return nArg2 ? (void*)"Druid" : (void*)"PLAYERCLASS_DRUID";
    case 6:
        return nArg2 ? (void*)"Assassin" : (void*)"PLAYERCLASS_ASSASSIN";
    case 7:
        return nArg2 ? (void*)"Warlock" : (void*)"PLAYERCLASS_WARLOCK";
    }
    return (void*)"Unknown";
}

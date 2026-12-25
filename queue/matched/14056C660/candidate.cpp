// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145C3011F[];   // 0x0000000145C3011F

// 0x000000014056C660
bool sub_000000014056C660(int* pArg1, int nArg2, void** pArg3)
{
    int* pLocal1 = pArg1;
    int nLocal2 = pLocal1[nArg2];
    switch (nLocal2)
    {
    case 0:
        *pArg3 = (void*)"HD";
        break;
    case 1:
        *pArg3 = (void*)"STATS";
        break;
    case 2:
        *pArg3 = (void*)"STATES";
        break;
    case 3:
        *pArg3 = (void*)"MONSTER_MODS";
        break;
    case 4:
        *pArg3 = (void*)"COMBAT";
        break;
    case 5:
        *pArg3 = (void*)"CALC_FIELDS";
        break;
    case 6:
        *pArg3 = (void*)"ITEMS";
        break;
    case 7:
        *pArg3 = (void*)"PETS";
        break;
    case 8:
        *pArg3 = (void*)"TRANSFORM";
        break;
    default:
        *pArg3 = g_0000000145C3011F;
    }
    return true;
}

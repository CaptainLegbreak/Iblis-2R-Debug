// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140335800(void*, void*);   // 0x0000000140335800

// 0x0000000140A26D80
int sub_0000000140A26D80(void* pArg1)
{
    if (!sub_0000000140335800(pArg1, (void*)"IsType"))
        return 0;
    else if (!sub_0000000140335800(pArg1, (void*)"IsClass"))
        return 1;
    else if (!sub_0000000140335800(pArg1, (void*)"Desecrated"))
        return 2;
    else if (!sub_0000000140335800(pArg1, (void*)"MonsterTestElite"))
        return 3;
    else if (!sub_0000000140335800(pArg1, (void*)"ItemIsType"))
        return 4;
    else if (!sub_0000000140335800(pArg1, (void*)"ItemIsModType"))
        return 5;
    else if (!sub_0000000140335800(pArg1, (void*)"Difficulty"))
        return 6;
    else if (!sub_0000000140335800(pArg1, (void*)"IsDesecratedZonesEnabled"))
        return 7;
    return -1;
}

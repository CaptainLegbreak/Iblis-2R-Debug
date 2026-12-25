// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001438348B0
void* sub_00000001438348B0(void* pArg1, char* pArg2, char cArg3, int nArg4)
{
    char* pLocal1 = pArg2;
    *pLocal1 = 37;
    ++pLocal1;
    if (nArg4 & 0x20)
    {
        *pLocal1 = 43;
        ++pLocal1;
    }
    if (nArg4 & 0x10)
    {
        *pLocal1 = 35;
        ++pLocal1;
    }
    *pLocal1 = 46;
    ++pLocal1;
    *pLocal1 = 42;
    ++pLocal1;
    if (cArg3)
    {
        *pLocal1 = cArg3;
        ++pLocal1;
    }
    int nLocal2 = nArg4 & 0x3000;
    char cLocal3;
    if (nArg4 & 4)
    {
        if (nLocal2 == 0x2000)
            cLocal3 = 102;
        else if (nLocal2 == 0x3000)
            cLocal3 = 65;
        else if (nLocal2 == 0x1000)
            cLocal3 = 69;
        else
            cLocal3 = 71;
    }
    else if (nLocal2 == 0x2000)
        cLocal3 = 102;
    else if (nLocal2 == 0x3000)
        cLocal3 = 97;
    else if (nLocal2 == 0x1000)
        cLocal3 = 101;
    else
        cLocal3 = 103;
    *pLocal1 = cLocal3;
    ++pLocal1;
    *pLocal1 = 0;
    return pArg2;
}

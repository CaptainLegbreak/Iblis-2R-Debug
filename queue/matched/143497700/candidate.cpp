// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143497700
unsigned char sub_0000000143497700(char* pArg1)
{
    int nLocal1 = 0;
    char* pLocal2 = pArg1;
    while (*pLocal2)
    {
        if (*pLocal2 == 45)
        {
            if (nLocal1 < 4 || nLocal1 > 6)
                return 0;
            nLocal1 = 0;
        }
        else if (*pLocal2 >= 48 && *pLocal2 <= 57 || *pLocal2 >= 65 && *pLocal2 <= 70 || *pLocal2 >= 97 && *pLocal2 <= 102)
            ++nLocal1;
        else
            return 0;
        ++pLocal2;
    }
    return nLocal1 >= 4 && nLocal1 <= 6 ? true : false;
}

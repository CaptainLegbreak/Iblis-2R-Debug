// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000145345890(char);   // 0x0000000145345890

// 0x0000000143458C00
unsigned char sub_0000000143458C00(char* pArg1)
{
    char* pLocal1 = pArg1;
    int nLocal2 = 0;
    while (*pLocal1)
    {
        if (*pLocal1 == 95 || *pLocal1 == 47 || *pLocal1 == 45)
        {
            if (nLocal2 == 0)
                return 0;
            nLocal2 = 0;
        }
        else if (sub_0000000145345890(*pLocal1) || *pLocal1 >= 48 && *pLocal1 <= 57)
            ++nLocal2;
        else
            return 0;
        ++pLocal1;
    }
    return nLocal2 != 0 ? true : false;
}

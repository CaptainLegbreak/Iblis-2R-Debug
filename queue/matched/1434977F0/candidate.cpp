// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000145345890(char);   // 0x0000000145345890

// 0x00000001434977F0
unsigned char sub_00000001434977F0(char* pArg1)
{
    int nLocal1 = 0;
    char* pLocal2 = pArg1;
    while (*pLocal2)
    {
        if (*pLocal2 == 45)
        {
            if (nLocal1 < 3 || nLocal1 > 8)
                return 0;
            nLocal1 = 0;
        }
        else if (sub_0000000145345890(*pLocal2))
            ++nLocal1;
        else
            return 0;
        ++pLocal2;
    }
    return nLocal1 >= 3 && nLocal1 <= 8 ? true : false;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool bcIsDigit(unsigned int);   // 0x00000001408DC050

// 0x0000000141611260
void* sub_0000000141611260(char* pArg1, char cArg2)
{
    char* pLocal1 = nullptr;
    unsigned char nLocal2 = 0;
    while (pArg1 && *pArg1)
    {
        char cLocal3 = *pArg1;
        if (cLocal3 == 37)
        {
            if (nLocal2)
                nLocal2 = 0;
            else
                nLocal2 = 1;
        }
        else if (cLocal3 == 100 || cLocal3 == 105 || cLocal3 == 117 || cLocal3 == 120 || cLocal3 == 88 || cLocal3 == 111 || cLocal3 == 101 || cLocal3 == 69 || cLocal3 == 102 || cLocal3 == 70 || cLocal3 == 103 || cLocal3 == 71 || cLocal3 == 97 || cLocal3 == 65 || cLocal3 == 115 || cLocal3 == 99 || cLocal3 == 112 || cLocal3 == 67 || cLocal3 == 115 || cLocal3 == 110)
            nLocal2 = 0;
        else if (cLocal3 == 45 || cLocal3 == 43 || cLocal3 == 32 || cLocal3 == 35 || cLocal3 == 46 || cLocal3 == 73 || cLocal3 == 104 || cLocal3 == 108 || cLocal3 == 76 || cLocal3 == 113 || cLocal3 == 122 || cLocal3 == 116 || cLocal3 == 106 || cLocal3 == 119)
        {
        }
        else if (bcIsDigit(cLocal3))
        {
            if (nLocal2 && cLocal3 == cArg2)
            {
                pLocal1 = pArg1;
                break;
            }
            nLocal2 = 0;
        }
        else if (nLocal2)
            nLocal2 = 0;
        ++pArg1;
    }
    return pLocal1;
}

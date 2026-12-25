// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
bool sub_00000001435A8830(unsigned int);   // 0x00000001435A8830
bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0

// 0x00000001435EB600
bool sub_00000001435EB600(char* pArg1, unsigned char nArg2)
{
    if (bcIsStrNullOrEmpty(pArg1))
        return false;
    bool bLocal1 = false;
    int nLocal2 = 0;
    char cLocal3 = 0;
    unsigned int nLocal4 = 0;
    while (*pArg1)
    {
        char cLocal5 = *pArg1;
        ++pArg1;
        if (!bcIsPrint(cLocal5))
            return false;
        if (cLocal5 == 35)
        {
            bLocal1 = !bLocal1;
            if (bLocal1)
                nLocal2 = 0;
            else if (nLocal2 == 0)
                return false;
            continue;
        }
        if (bLocal1)
        {
            if (!sub_00000001435A8830(cLocal5))
                return false;
            cLocal5 = *pArg1;
            ++pArg1;
            if (!sub_00000001435A8830(cLocal5))
                return false;
            ++nLocal2;
        }
        else if (cLocal5 == 47)
        {
            if (nLocal4 >= 255)
                return false;
            if (cLocal3 == 58)
                return false;
            nLocal4 = 0;
        }
        else if (cLocal5 == 58)
        {
            if (!nArg2)
                return false;
            if (nLocal4 >= 255)
                return false;
            if (cLocal3 == 47)
                return false;
            nLocal4 = 0;
        }
        ++nLocal4;
        cLocal3 = cLocal5;
    }
    return !bLocal1 && nLocal4 < 255;
}

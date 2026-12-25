// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
bool sub_000000014378F0D0(char*, char*);   // 0x000000014378F0D0

// 0x000000014378EAF0
void* sub_000000014378EAF0(unsigned char* pArg1, void* pArg2, char* pArg3, char* pArg4)
{
    char* pLocal1 = pArg3;
    char* pLocal2 = pArg4;
    char* pLocal3 = pLocal1;
    char* pLocal4 = pLocal2;
    for (;;)
    {
        if (sub_000000014378F0D0(pLocal1, pLocal2))
        {
            pLocal3 = pLocal1;
            pLocal4 = pLocal2;
        }
        else if (*pLocal1 != *pLocal2)
            break;
        if (!*pLocal1 || !*pLocal2)
            break;
        ++pLocal1;
        ++pLocal2;
    }
    pLocal1 = pLocal3;
    pLocal2 = pLocal4;
    if ((*pLocal2 == 47 || *pLocal2 == 92) && pLocal1 != pArg3)
        ++pLocal2;
    if (*pLocal1 == 47 || *pLocal1 == 92)
        ++pLocal1;
    int nLocal5 = 0;
    if (*pLocal1)
    {
        unsigned char nLocal6 = 0;
        while (*pLocal1)
        {
            nLocal6 = 0;
            if (*pLocal1 == 47 || *pLocal1 == 92)
            {
                nLocal6 = 1;
                ++nLocal5;
            }
            ++pLocal1;
        }
        if (!nLocal6)
            ++nLocal5;
    }
    pArg1[0] = 0;
    for (int nLocal7 = 0; nLocal7 < nLocal5; ++nLocal7)
    {
        bcStrCat(pArg1, pArg2, (void*)"../");
    }
    return bcStrCat(pArg1, pArg2, pLocal2);
}

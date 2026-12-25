// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80

// 0x000000014378E8F0
void* sub_000000014378E8F0(unsigned char* pArg1, void* pArg2, char* pArg3, char* pArg4)
{
    char* pLocal1 = pArg3;
    char* pLocal2 = pArg3;
    while (*pLocal1)
    {
        if (*pLocal1 == 47 || *pLocal1 == 92)
            pLocal2 = pLocal1;
        ++pLocal1;
    }
    char* pLocal3 = pArg3;
    char* pLocal4 = pArg4;
    while (*pLocal3 && *pLocal4 && pLocal3 != pLocal2)
    {
        if (*pLocal3 != *pLocal4)
            break;
        ++pLocal3;
        ++pLocal4;
    }
    if (pLocal3[0] == 47 || pLocal3[0] == 92)
        ++pLocal3;
    if (pLocal4[0] == 47 || pLocal4[0] == 92)
        ++pLocal4;
    int nLocal5 = 0;
    while (*pLocal3)
    {
        if (*pLocal3 == 47 || *pLocal3 == 92)
            ++nLocal5;
        ++pLocal3;
    }
    pArg1[0] = 0;
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        bcStrCat(pArg1, pArg2, (void*)"../");
    }
    return bcStrCat(pArg1, pArg2, pLocal4);
}

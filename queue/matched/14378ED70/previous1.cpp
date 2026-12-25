// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014378ED70
void* sub_000000014378ED70(char* pArg1)
{
    char* pLocal1 = pArg1;
    char* pLocal2 = nullptr;
    unsigned char nLocal3 = 1;
    while (*pLocal1)
    {
        if (*pLocal1 == 47 || *pLocal1 == 92)
        {
            pLocal2 = nullptr;
            nLocal3 = 1;
        }
        else if (*pLocal1 == 46 && !nLocal3)
            pLocal2 = pLocal1;
        else
            nLocal3 = 0;
        ++pLocal1;
    }
    return pLocal2 ? pLocal2 : pLocal1;
}

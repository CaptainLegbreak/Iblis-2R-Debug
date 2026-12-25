// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001436BD4E0
void* sub_00000001436BD4E0(unsigned char* pArg1, int nArg2, long long nArg3)
{
    if ((unsigned long long)nArg3 > 0)
    {
        unsigned char* pLocal1 = pArg1;
        unsigned char* pLocal2 = pArg1;
        pLocal1 = &pLocal1[nArg3 - 1];
        while (pLocal1 >= pLocal2)
        {
            if (*pLocal1 == (unsigned char)nArg2)
                return pLocal1;
            --pLocal1;
        }
    }
    return nullptr;
}

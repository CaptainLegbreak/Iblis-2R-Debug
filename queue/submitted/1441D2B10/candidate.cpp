// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001441D36D0(void*);   // 0x00000001441D36D0

// 0x00000001441D2B10
int sub_00000001441D2B10(unsigned char* pArg1, int nArg2)
{
    if (nArg2 == -1)
    {
        while (*pArg1)
        {
            unsigned int nLocal1 = sub_00000001441D36D0(pArg1);
            if (nLocal1 == 0)
                return 0;
            pArg1 = (unsigned char*)((long long)pArg1 + (unsigned long long)nLocal1);
        }
    }
    else
    {
        unsigned char* pLocal2 = (unsigned char*)((long long)pArg1 + (unsigned long long)(unsigned int)nArg2);
        while (pArg1 < pLocal2)
        {
            unsigned int nLocal3 = sub_00000001441D36D0(pArg1);
            if (nLocal3 == 0)
                return 0;
            pArg1 = (unsigned char*)((long long)pArg1 + (unsigned long long)nLocal3);
        }
        if (pArg1 != pLocal2)
            return 0;
    }
    return 1;
}

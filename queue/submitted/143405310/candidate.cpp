// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143403EB0(void*, int, void*, int);   // 0x0000000143403EB0

// 0x0000000143405310
void* sub_0000000143405310(unsigned short* pArg1, unsigned short nArg2, int nArg3)
{
    if (nArg3 <= 0)
        return nullptr;
    else if ((nArg2 & 0xFFFFF800) == 0xD800)
        return sub_0000000143403EB0(pArg1, nArg3, &nArg2, 1);
    else
    {
        unsigned short* pLocal1 = &pArg1[nArg3];
        do
        {
            if (*pArg1 == nArg2)
                return pArg1;
            ++pArg1;
        } while (pArg1 != pLocal1);
        return nullptr;
    }
}

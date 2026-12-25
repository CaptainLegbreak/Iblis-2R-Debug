// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001434045B0(void*, int, void*, int);   // 0x00000001434045B0

// 0x0000000143404810
void* sub_0000000143404810(unsigned short* pArg1, unsigned short nArg2)
{
    if ((nArg2 & 0xFFFFF800) == 0xD800)
        return sub_00000001434045B0(pArg1, -1, &nArg2, 1);
    else
    {
        unsigned short* pLocal1 = nullptr;
        for (;;)
        {
            unsigned short nLocal2 = *pArg1;
            if (nLocal2 == nArg2)
                pLocal1 = pArg1;
            if (!nLocal2)
                return pLocal1;
            ++pArg1;
        }
    }
}

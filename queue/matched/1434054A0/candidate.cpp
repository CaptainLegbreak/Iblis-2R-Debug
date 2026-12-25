// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001434045B0(void*, int, void*, int);   // 0x00000001434045B0

// 0x00000001434054A0
void* sub_00000001434054A0(short* pArg1, unsigned short nArg2, int nArg3)
{
    if (nArg3 <= 0)
        return nullptr;
    else if ((nArg2 & 0xFFFFF800) == 0xD800)
        return sub_00000001434045B0(pArg1, nArg3, &nArg2, 1);
    else
    {
        short* pLocal1 = &pArg1[nArg3];
        do
        {
            --pLocal1;
            if ((unsigned short)*pLocal1 == nArg2)
                return pLocal1;
        } while (pArg1 != pLocal1);
        return nullptr;
    }
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143403EB0(void*, int, void*, int);   // 0x0000000143403EB0

// 0x0000000143404410
void* sub_0000000143404410(unsigned short* pArg1, unsigned short nArg2)
{
    if ((nArg2 & 0xFFFFF800) == 0xD800)
        return sub_0000000143403EB0(pArg1, -1, &nArg2, 1);
    else
    {
        for (;;)
        {
            unsigned short nLocal1 = *pArg1;
            if (nLocal1 == nArg2)
                return pArg1;
            if (!nLocal1)
                return nullptr;
            ++pArg1;
        }
    }
}

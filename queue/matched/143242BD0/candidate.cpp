// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143242B60(void*, void*);   // 0x0000000143242B60

// 0x0000000143242BD0
void sub_0000000143242BD0(void* pArg1, unsigned char* pArg2)
{
    unsigned char* pLocal1 = *(unsigned char**)pArg1;
    while (pLocal1 < pArg2)
    {
        if (*pLocal1 != 32 && *pLocal1 != 13 && *pLocal1 != 10 && *pLocal1 != 9 && *pLocal1 != 12 && *pLocal1)
        {
            if (*pLocal1 == 37)
                sub_0000000143242B60(&pLocal1, pArg2);
            else
                break;
        }
        ++pLocal1;
    }
    *(unsigned char**)pArg1 = pLocal1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014059B0F0(void*, void*, void*);   // 0x000000014059B0F0
bool sub_0000000142EE6F60(void*, int, int);   // 0x0000000142EE6F60

// 0x0000000142EE2BF0
void* sub_0000000142EE2BF0(int* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5, void* pArg6)
{
    if (pArg1 != pArg2 && pArg3 != pArg4)
    {
        for (;;)
        {
            if (sub_0000000142EE6F60(pArg6, *pArg3, *pArg1))
            {
                int nLocal1 = *pArg3;
                ++pArg3;
                *pArg5 = nLocal1;
                ++pArg5;
                if (pArg3 == pArg4)
                    break;
            }
            else
            {
                int nLocal2 = *pArg1;
                ++pArg1;
                *pArg5 = nLocal2;
                ++pArg5;
                if (pArg1 == pArg2)
                    break;
            }
        }
    }
    pArg5 = (int*)sub_000000014059B0F0(pArg1, pArg2, pArg5);
    pArg5 = (int*)sub_000000014059B0F0(pArg3, pArg4, pArg5);
    return pArg5;
}

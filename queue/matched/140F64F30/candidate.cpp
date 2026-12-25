// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140F57850(void*, void*, void*);   // 0x0000000140F57850
void* sub_0000000140F64980(void*, void*, void*);   // 0x0000000140F64980

// 0x0000000140F64F30
void* sub_0000000140F64F30(void** pArg1, void** pArg2, void** pArg3, void** pArg4, void** pArg5, void* pArg6)
{
    if (pArg1 != pArg2 && pArg3 != pArg4)
    {
        for (;;)
        {
            if (sub_0000000140F57850(&pArg6, pArg3, pArg1))
            {
                void* pLocal1 = *pArg3;
                ++pArg3;
                *pArg5 = pLocal1;
                ++pArg5;
                if (pArg3 == pArg4)
                    break;
            }
            else
            {
                void* pLocal2 = *pArg1;
                ++pArg1;
                *pArg5 = pLocal2;
                ++pArg5;
                if (pArg1 == pArg2)
                    break;
            }
        }
    }
    pArg5 = (void**)sub_0000000140F64980(pArg1, pArg2, pArg5);
    pArg5 = (void**)sub_0000000140F64980(pArg3, pArg4, pArg5);
    return pArg5;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
bool sub_00000001419C85E0(void*, void*);   // 0x00000001419C85E0
void* sub_00000001419C8660(void*);   // 0x00000001419C8660
void* sub_00000001419C8680(void*);   // 0x00000001419C8680

// 0x00000001419C8010
void* sub_00000001419C8010(void** pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    for (; sub_00000001419C85E0(&pArg2, &pArg3); sub_00000001419C8680(&pArg2))
    {
        void* pLocal1;
        void* pLocal2;
        if ((pLocal2 = *pArg4, (pLocal1 = sub_00000001419C8660(&pArg2), sub_00000001403BD260(pLocal1, pLocal2))))
            break;
    }
    *pArg1 = pArg2;
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014048B910(void*, void*, void*);   // 0x000000014048B910
void* sub_000000014048C770(void*);   // 0x000000014048C770

// 0x000000014048BE60
void sub_000000014048BE60(void** pArg1, void** pArg2, void* pArg3)
{
    void** pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        void** pLocal2 = pLocal1;
        void* pLocal3 = *(void**)sub_000000014048C770(pLocal1);
        while (pLocal2 != pArg1 && sub_000000014048B910(pArg3, &pLocal3, (char*)pLocal2 - 8))
        {
            *pLocal2 = *(void**)sub_000000014048C770((char*)pLocal2 - 8);
            --pLocal2;
        }
        *pLocal2 = *(void**)sub_000000014048C770(&pLocal3);
    }
}

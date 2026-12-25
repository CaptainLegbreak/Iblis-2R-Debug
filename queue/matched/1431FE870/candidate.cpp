// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FE870;
struct Object_1431FE870
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    Object_1431FE870*** p40;                // 0x40
    char _unk0x48[0x40];
    Object_1431FE870** p88;                 // 0x88
    char _unk0x90[0x8];
    FT_MemoryRec_FT* p98;                   // 0x98
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_0000000143206590(void*);   // 0x0000000143206590

// 0x00000001431FE870
void sub_00000001431FE870(Object_1431FE870** pArg1)
{
    if (pArg1)
    {
        Object_1431FE870* pLocal1 = *pArg1;
        FT_MemoryRec_FT* pLocal2 = pLocal1->p98;
        for (int nLocal3 = 0; nLocal3 < pLocal1->n38; ++nLocal3)
        {
            if (pLocal1->p40[nLocal3] == pArg1)
            {
                Object_1431FE870** pLocal4 = pLocal1->p40[pLocal1->n38 - 1];
                int nLocal5;
                pLocal1->p40 = (Object_1431FE870***)ft_mem_realloc(pLocal2, 8, pLocal1->n38, pLocal1->n38 - 1, pLocal1->p40, &nLocal5);
                if (nLocal5 != 0)
                    break;
                for (int nLocal6 = nLocal3 + 1; nLocal6 < pLocal1->n38; ++nLocal6)
                {
                    if (nLocal6 == pLocal1->n38 - 1)
                        pLocal1->p40[nLocal6 - 1] = pLocal4;
                    else
                        pLocal1->p40[nLocal6 - 1] = pLocal1->p40[nLocal6];
                }
                --pLocal1->n38;
                if (pLocal1->p88 == pArg1)
                    pLocal1->p88 = nullptr;
                sub_0000000143206590(pArg1);
                break;
            }
        }
    }
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_14324D240;
struct Object_14324D240
{
    FT_MemoryRec_FT* p00;                   // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x000000014324D240
void* sub_000000014324D240(FT_MemoryRec_FT* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    Object_14324D240* pLocal2 = nullptr;
    pLocal2 = (Object_14324D240*)sub_00000001431FCDB0(pArg1, 40, &nLocal1);
    if (nLocal1 == 0)
    {
        pLocal2->p00 = pArg1;
        pLocal2->p08 = pArg2;
    }
    pLocal2->p10 = ft_mem_realloc(pArg1, 8, 0, nArg3, nullptr, &nLocal1);
    if (nLocal1 != 0)
    {
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pArg1, pLocal2);
            pLocal2 = nullptr;
        } while (0);
        return nullptr;
    }
    pLocal2->n20 = nArg3;
    pLocal2->p18 = pLocal2->p10;
    return pLocal2;
}

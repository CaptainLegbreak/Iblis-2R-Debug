// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FAED0;
struct Object_143205800;
struct Object_1431FAED0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void** p40;                             // 0x40
    char _unk0x48[0x40];
    void* p88;                              // 0x88
};

int sub_0000000143205800(Object_143205800**);   // 0x0000000143205800

// 0x00000001431FAED0
int sub_00000001431FAED0(Object_1431FAED0* pArg1, void* pArg2)
{
    if (!pArg1)
        return 35;
    void** pLocal1 = pArg1->p40;
    if (!pLocal1 || !pArg2)
        return 38;
    if (sub_0000000143205800((Object_143205800**)pArg2) == 14)
        return 6;
    for (void** pLocal2 = &pLocal1[pArg1->n38]; pLocal1 < pLocal2; ++pLocal1)
    {
        if (pLocal1[0] == pArg2)
        {
            pArg1->p88 = pLocal1[0];
            return 0;
        }
    }
    return 6;
}

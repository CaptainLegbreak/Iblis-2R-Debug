// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_FaceRec_DF2_FT;
struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct FT_FaceRec_DF2_FT
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void** p40;                             // 0x40
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_0000000143206590(void*);   // 0x0000000143206590

// 0x0000000143206610
void sub_0000000143206610(FT_FaceRec_DF2_FT* pArg1, FT_MemoryRec_FT* pArg2)
{
    if (!pArg1)
        return;
    for (int nLocal1 = 0; nLocal1 < pArg1->n38; ++nLocal1)
    {
        void* pLocal2 = pArg1->p40[nLocal1];
        sub_0000000143206590(pLocal2);
        pArg1->p40[nLocal1] = nullptr;
    }
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pArg2, pArg1->p40);
        pArg1->p40 = nullptr;
    } while (0);
    pArg1->n38 = 0;
}

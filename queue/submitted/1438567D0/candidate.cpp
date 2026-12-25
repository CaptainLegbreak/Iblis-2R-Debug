// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438567D0;
struct Object_1438567D0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x124];
    void** p170;                            // 0x170
};

void* sub_00000001431F20F0(void*, void*);   // 0x00000001431F20F0

// 0x00000001438567D0
void sub_00000001438567D0(Object_1438567D0* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 13; ++nLocal1)
    {
        sub_00000001431F20F0(&pArg1->p170[nLocal1], &pArg1->p170[13]);
        sub_00000001431F20F0(&pArg1->p170[pArg1->n48 + nLocal1 + 13], &pArg1->p170[pArg1->n48 + 11]);
    }
}

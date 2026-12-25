// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143855350;
struct Object_143855350
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0xFC];
    void** p140;                            // 0x140
};

void* sub_00000001431F20F0(void*, void*);   // 0x00000001431F20F0

// 0x0000000143855350
void sub_0000000143855350(Object_143855350* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 13; ++nLocal1)
    {
        sub_00000001431F20F0(&pArg1->p140[nLocal1], &pArg1->p140[13]);
        sub_00000001431F20F0(&pArg1->p140[pArg1->n40 + nLocal1 + 13], &pArg1->p140[pArg1->n40 + 11]);
    }
}

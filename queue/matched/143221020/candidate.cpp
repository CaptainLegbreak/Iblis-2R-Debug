// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143221020;
struct Object_143221020
{
    char _unk0x00[0x1DC];
    int n1DC;                               // 0x1DC
    char _unk0x1E0[0x140];
    void* p320;                             // 0x320
};

int sub_000000014321DDE0(void*, int, int);   // 0x000000014321DDE0

// 0x0000000143221020
void sub_0000000143221020(Object_143221020* pArg1)
{
    pArg1->n1DC = 4;
    pArg1->p320 = (void*)sub_000000014321DDE0;
}

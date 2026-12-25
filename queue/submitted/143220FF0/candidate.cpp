// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220FF0;
struct Object_143220FF0
{
    char _unk0x00[0x1DC];
    int n1DC;                               // 0x1DC
    char _unk0x1E0[0x140];
    void* p320;                             // 0x320
};

int sub_000000014321DE60(void*, int, int);   // 0x000000014321DE60

// 0x0000000143220FF0
void sub_0000000143220FF0(Object_143220FF0* pArg1)
{
    pArg1->n1DC = 2;
    pArg1->p320 = (void*)sub_000000014321DE60;
}

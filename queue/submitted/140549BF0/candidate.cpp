// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140549BF0;
struct Object_140549BF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

void sub_0000000140546E80(void*, int);   // 0x0000000140546E80

// 0x0000000140549BF0
void sub_0000000140549BF0(Object_140549BF0* pArg1)
{
    sub_0000000140546E80(pArg1->p08, pArg1->n10);
    pArg1->n10 = 0;
}

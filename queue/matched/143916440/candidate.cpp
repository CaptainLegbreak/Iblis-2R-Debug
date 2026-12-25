// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143916440;
struct Object_143916440
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_0000000140590D40(void*);   // 0x0000000140590D40

// 0x0000000143916440
void* sub_0000000143916440(Object_143916440* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140590D40(pArg1);
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    return pArg1;
}

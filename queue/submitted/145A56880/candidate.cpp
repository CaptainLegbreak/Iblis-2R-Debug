// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A56880;
struct Object_145A56880
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_0000000140590D40(void*);   // 0x0000000140590D40

// 0x0000000145A56880
void* sub_0000000145A56880(Object_145A56880* pArg1)
{
    sub_0000000140590D40(pArg1);
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    return pArg1;
}

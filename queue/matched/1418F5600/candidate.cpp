// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418F5600;
struct Object_1418F5600
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x3C];
    int n64;                                // 0x64
};

void sub_00000001418F5670(void*);   // 0x00000001418F5670
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001418F5600
void sub_00000001418F5600(Object_1418F5600* pArg1)
{
    sub_00000001418F5670(pArg1);
    pArg1->n00 = -1;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->n64 = 4;
}

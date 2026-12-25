// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C7F6A0;
struct Object_142C7F6A0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_0000000141109E90(void*);   // 0x0000000141109E90

// 0x0000000142C7F6A0
void* sub_0000000142C7F6A0(Object_142C7F6A0* pArg1)
{
    sub_0000000141109E90(pArg1);
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    return pArg1;
}

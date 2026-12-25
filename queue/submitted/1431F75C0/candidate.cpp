// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F75C0;
struct Object_1431F75C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

// 0x00000001431F75C0
void sub_00000001431F75C0(Object_1431F75C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
}

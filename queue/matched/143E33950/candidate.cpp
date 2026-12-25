// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E33950;
struct Object_143E33950
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0xD0];
    unsigned char nE0;                      // 0xE0
};

// 0x0000000143E33950
void sub_0000000143E33950(Object_143E33950* pArg1, unsigned char nArg2)
{
    pArg1->p08 = nullptr;
    pArg1->nE0 = nArg2;
}

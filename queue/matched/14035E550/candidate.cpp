// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035E550;
struct Object_14035E550
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

// 0x000000014035E550
bool sub_000000014035E550(Object_14035E550* pArg1)
{
    return (void*)pArg1->p08 == (void*)(&pArg1->n10);
}

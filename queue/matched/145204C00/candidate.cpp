// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145204C00;
struct Object_145204C00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000145204AA0(void*, void*);   // 0x0000000145204AA0

// 0x0000000145204C00
void* sub_0000000145204C00(Object_145204C00* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000145204AA0(pLocal1, pArg2);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088B280;
struct Object_14088B280
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

void* sub_0000000140886550(void*, void*);   // 0x0000000140886550

// 0x000000014088B280
void* sub_000000014088B280(Object_14088B280* pArg1, void* pArg2)
{
    sub_0000000140886550(pArg2, pArg1->p40);
    return pArg2;
}

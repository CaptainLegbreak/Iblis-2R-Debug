// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439F4CA0;
struct Object_1439F4CA0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

// 0x00000001439F4CA0
void* sub_00000001439F4CA0(Object_1439F4CA0* pArg1, void* pArg2)
{
    pArg1->p08 = pArg2;
    return pArg1;
}

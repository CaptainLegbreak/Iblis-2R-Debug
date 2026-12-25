// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140562320;
struct Object_140562320
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

// 0x0000000140562320
void* sub_0000000140562320(Object_140562320* pArg1)
{
    void* pLocal1 = pArg1->p08;
    pArg1->p08 = nullptr;
    return pLocal1;
}

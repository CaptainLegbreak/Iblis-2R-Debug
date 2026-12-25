// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140999B30;
struct Object_140999B30_1;
struct Object_140999B30_1
{
    Object_140999B30* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140999B30
{
    char _unk0x00[0x144];
};

// 0x0000000140999B30
void* sub_0000000140999B30(Object_140999B30_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140509310;
struct Object_140509310_1;
struct Object_140509310_1
{
    Object_140509310* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140509310
{
    char _unk0x00[0x20];
};

// 0x0000000140509310
void* sub_0000000140509310(Object_140509310_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

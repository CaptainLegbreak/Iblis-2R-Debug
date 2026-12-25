// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AC87D0;
struct Object_140AC87D0_1;
struct Object_140AC87D0_1
{
    Object_140AC87D0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140AC87D0
{
    char _unk0x00[0x6];
};

// 0x0000000140AC87D0
void* sub_0000000140AC87D0(Object_140AC87D0_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}

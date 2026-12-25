// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140922940;
struct Object_140922940_1;
struct Object_140922940_1
{
    Object_140922940* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140922940
{
    char _unk0x00[0xA0];
};

// 0x0000000140922940
void* sub_0000000140922940(Object_140922940_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

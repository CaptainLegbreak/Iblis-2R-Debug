// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140736B30;
struct Object_140736B30_1;
struct Object_140736B30_1
{
    char _unk0x00[0xA8];
    long long nA8;                          // 0xA8
};
struct Object_140736B30
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000140736B30
void sub_0000000140736B30(Object_140736B30_1* pArg1, void* pArg2)
{
    Object_140736B30 tLocal1;
    tLocal1.f00 = *(float*)&pArg2;
    tLocal1.f04 = -*(float*)((char*)&pArg2 + 4);
    pArg1->nA8 = *(long long*)&tLocal1;
}

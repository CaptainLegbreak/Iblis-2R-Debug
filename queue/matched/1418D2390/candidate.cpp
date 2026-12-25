// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D2390;
struct Object_1418D2390
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
};

int sub_00000001418D1780(void*, unsigned char, unsigned char);   // 0x00000001418D1780

// 0x00000001418D2390
void* sub_00000001418D2390(Object_1418D2390* pArg1)
{
    sub_00000001418D1780(pArg1, 6, 7);
    return pArg1->p08[0];
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D2350;
struct Object_1418D2350
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001418D1710(void*, unsigned char);   // 0x00000001418D1710
int sub_00000001418D2F70(void*);   // 0x00000001418D2F70

// 0x00000001418D2350
int sub_00000001418D2350(Object_1418D2350* pArg1)
{
    sub_00000001418D1710(pArg1, 0);
    return sub_00000001418D2F70(pArg1->p08);
}

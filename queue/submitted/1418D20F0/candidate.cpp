// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D20F0;
struct Object_1418D20F0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001418D1710(void*, unsigned char);   // 0x00000001418D1710
double sub_00000001418D2F30(void*);   // 0x00000001418D2F30

// 0x00000001418D20F0
double sub_00000001418D20F0(Object_1418D20F0* pArg1)
{
    sub_00000001418D1710(pArg1, 1);
    return sub_00000001418D2F30(pArg1->p08);
}

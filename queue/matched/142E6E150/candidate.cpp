// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6E150;
struct Object_142E6E150_1;
struct Object_142E6E150_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_142E6E150
{
    char _unk0x00[0x12C];
    Object_142E6E150_1 t12C;                // 0x12C
    char _unk0x13C[0x35];
    unsigned char n171;                     // 0x171
};
#pragma pack(pop)

// 0x0000000142E6E150
void sub_0000000142E6E150(Object_142E6E150* pArg1, Object_142E6E150_1* pArg2)
{
    pArg1->t12C = *pArg2;
    pArg1->n171 = 1;
}

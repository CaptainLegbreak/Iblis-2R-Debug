// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F4BA20;
struct Object_143F4BA20_1;
struct Object_143F4BA20_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_143F4BA20
{
    char _unk0x00[0x534];
    Object_143F4BA20_1 t534;                // 0x534
};
#pragma pack(pop)

// 0x0000000143F4BA20
void sub_0000000143F4BA20(Object_143F4BA20* pArg1, Object_143F4BA20_1* pArg2)
{
    pArg1->t534 = *pArg2;
}

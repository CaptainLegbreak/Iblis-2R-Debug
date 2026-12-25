// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F6D80;
struct Object_1408F6D80_1;
struct Object_1408F6D80_1
{
    char _unk0x00[0x10];
};
struct Object_1408F6D80
{
    char _unk0x00[0x7F8];
    Object_1408F6D80_1 t7F8;                // 0x7F8
};

// 0x00000001408F6D80
void sub_00000001408F6D80(Object_1408F6D80* pArg1, Object_1408F6D80_1* pArg2)
{
    pArg1->t7F8 = *pArg2;
}

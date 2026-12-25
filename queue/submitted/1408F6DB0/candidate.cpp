// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F6DB0;
struct Object_1408F6DB0_1;
struct Object_1408F6DB0_1
{
    char _unk0x00[0x10];
};
struct Object_1408F6DB0
{
    char _unk0x00[0x808];
    Object_1408F6DB0_1 t808;                // 0x808
};

// 0x00000001408F6DB0
void sub_00000001408F6DB0(Object_1408F6DB0* pArg1, Object_1408F6DB0_1* pArg2)
{
    pArg1->t808 = *pArg2;
}

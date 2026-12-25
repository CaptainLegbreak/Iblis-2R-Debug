// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F983C0;
struct Object_143F983C0_1;
struct Object_143F983C0_1
{
    char _unk0x00[0x10];
};
struct Object_143F983C0
{
    char _unk0x00[0x88];
    Object_143F983C0_1 t88;                 // 0x88
};

// 0x0000000143F983C0
void sub_0000000143F983C0(Object_143F983C0* pArg1, Object_143F983C0_1* pArg2)
{
    pArg1->t88 = *pArg2;
}

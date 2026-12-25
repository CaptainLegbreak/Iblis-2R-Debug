// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC2D40;
struct Object_143FC2D40_1;
struct Object_143FC2D40
{
    char _unk0x00[0xA0];
};
struct Object_143FC2D40_1
{
    char _unk0x00[0x88];
    Object_143FC2D40 t88;                   // 0x88
};

// 0x0000000143FC2D40
void* sub_0000000143FC2D40(Object_143FC2D40_1* pArg1, Object_143FC2D40* pArg2)
{
    *pArg2 = pArg1->t88;
    return pArg2;
}

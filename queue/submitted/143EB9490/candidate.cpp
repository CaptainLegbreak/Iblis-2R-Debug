// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB9490;
struct Object_143EB9490_1;
struct Object_143EB9490_1
{
    char _unk0x00[0x18];
    Object_143EB9490_1* p18;                // 0x18
    Object_143EB9490_1* p20;                // 0x20
};
struct Object_143EB9490
{
    char _unk0x00[0x30];
    Object_143EB9490_1* p30;                // 0x30
    Object_143EB9490_1* p38;                // 0x38
};

// 0x0000000143EB9490
void sub_0000000143EB9490(Object_143EB9490* pArg1, Object_143EB9490_1* pArg2)
{
    if (!pArg1->p38)
    {
        pArg1->p30 = pArg2;
        pArg1->p38 = pArg2;
        return;
    }
    pArg1->p38->p18 = pArg2;
    pArg2->p20 = pArg1->p38;
    pArg1->p38 = pArg2;
}

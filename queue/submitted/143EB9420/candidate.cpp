// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB9420;
struct Object_143EB9420_1;
struct Object_143EB9420_1
{
    char _unk0x00[0x18];
    Object_143EB9420_1* p18;                // 0x18
    Object_143EB9420_1* p20;                // 0x20
};
struct Object_143EB9420
{
    char _unk0x00[0x20];
    Object_143EB9420_1* p20;                // 0x20
    Object_143EB9420_1* p28;                // 0x28
};

// 0x0000000143EB9420
void sub_0000000143EB9420(Object_143EB9420* pArg1, Object_143EB9420_1* pArg2)
{
    if (!pArg1->p28)
    {
        pArg1->p20 = pArg2;
        pArg1->p28 = pArg2;
        return;
    }
    pArg1->p28->p18 = pArg2;
    pArg2->p20 = pArg1->p28;
    pArg1->p28 = pArg2;
}

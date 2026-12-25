// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7A420;
struct Object_142E7A420_1;
struct Object_142E7A420_2;
struct Object_142E7A420_3;
struct Object_142E7A420_4;
struct Object_142E7A420_3
{
    char _unk0x00[0x8];
};
struct Object_142E7A420_4
{
    Object_142E7A420_3 t00;                 // 0x00
};
struct Object_142E7A420_1
{
    char _unk0x00[0x8];
};
struct Object_142E7A420_2
{
    Object_142E7A420_1 t00;                 // 0x00
};
struct Object_142E7A420
{
    Object_142E7A420_1 t00;                 // 0x00
    Object_142E7A420_3 t08;                 // 0x08
};

// 0x0000000142E7A420
void* sub_0000000142E7A420(Object_142E7A420* pArg1, Object_142E7A420_2* pArg2, Object_142E7A420_4* pArg3)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t08 = pArg3->t00;
    return pArg1;
}

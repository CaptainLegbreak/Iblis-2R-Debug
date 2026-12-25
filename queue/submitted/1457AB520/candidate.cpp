// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AB520;
struct Object_1457AB520_1;
struct Object_1457AB520_1
{
    char _unk0x00[0x8];
};
struct Object_1457AB520
{
    char _unk0x00[0x18];
    Object_1457AB520_1 t18;                 // 0x18
};

// 0x00000001457AB520
void sub_00000001457AB520(Object_1457AB520* pArg1, Object_1457AB520_1* pArg2)
{
    pArg1->t18 = *pArg2;
}

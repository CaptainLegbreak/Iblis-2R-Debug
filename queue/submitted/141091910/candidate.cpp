// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141091910;
struct Object_141091910_1;
struct Object_141091910_2;
struct Object_141091910_2
{
    char _unk0x00[0x10];
};
struct Object_141091910_1
{
    char _unk0x00[0x10];
    Object_141091910_2 t10;                 // 0x10
};
struct Object_141091910
{
    char _unk0x00[0x10];
    Object_141091910_2 t10;                 // 0x10
};

void* sub_00000001410918C0(void*, void*);   // 0x00000001410918C0

// 0x0000000141091910
void* sub_0000000141091910(Object_141091910* pArg1, Object_141091910_1* pArg2)
{
    sub_00000001410918C0(pArg1, pArg2);
    pArg1->t10 = pArg2->t10;
    return pArg1;
}

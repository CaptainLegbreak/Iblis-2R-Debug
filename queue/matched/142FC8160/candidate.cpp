// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC8160;
struct Object_142FC8160_1;
struct Object_142FC8160_2;
struct Object_142FC8160_3;
struct Object_142FC8160_4;
struct Object_142FC8160_3
{
    char _unk0x00[0x4];
};
struct Object_142FC8160_4
{
    Object_142FC8160_3 t00;                 // 0x00
};
struct Object_142FC8160_1
{
    char _unk0x00[0x8];
};
struct Object_142FC8160_2
{
    Object_142FC8160_1 t00;                 // 0x00
};
struct Object_142FC8160
{
    Object_142FC8160_1 t00;                 // 0x00
    Object_142FC8160_3 t08;                 // 0x08
};

void* sub_0000000142FCC1F0(void*);   // 0x0000000142FCC1F0
void* sub_0000000142FCC210(void*);   // 0x0000000142FCC210

// 0x0000000142FC8160
void* sub_0000000142FC8160(Object_142FC8160* pArg1, void* pArg2, void* pArg3)
{
    pArg1->t00 = ((Object_142FC8160_2*)sub_0000000142FCC210(pArg2))->t00;
    pArg1->t08 = ((Object_142FC8160_4*)sub_0000000142FCC1F0(pArg3))->t00;
    return pArg1;
}

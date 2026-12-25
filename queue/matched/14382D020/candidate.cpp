// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382D020;
struct Object_14382D020_1;
struct Object_14382D020_2;
struct Object_14382D020_1
{
    char _unk0x00[0x100];
};
struct Object_14382D020_2
{
    Object_14382D020_1 t00;                 // 0x00
};
struct Object_14382D020
{
    Object_14382D020_1 t00;                 // 0x00
    unsigned char n100;                     // 0x100
};

void* sub_000000014382B2C0(void*, int, int, int, unsigned char);   // 0x000000014382B2C0
void* sub_000000014382E220(void*);   // 0x000000014382E220
void* sub_000000014382E680(void*);   // 0x000000014382E680

// 0x000000014382D020
void* sub_000000014382D020(Object_14382D020* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    pArg1->t00 = ((Object_14382D020_2*)sub_000000014382E220(sub_000000014382E680(pArg2)))->t00;
    sub_000000014382B2C0(&pArg1->n100, 1, 1, 1, 0);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143D470;
struct Object_14143D470_1;
struct Object_14143D470_2;
struct Object_14143D470_3;
struct Object_14143D470_3
{
    char _unk0x00[0x8];
};
struct Object_14143D470_1
{
    char _unk0x00[0x8];
};
struct Object_14143D470_2
{
    Object_14143D470_1 t00;                 // 0x00
    Object_14143D470_3 t08;                 // 0x08
};
struct Object_14143D470
{
    Object_14143D470_1 t00;                 // 0x00
    Object_14143D470_3 t08;                 // 0x08
};

// 0x000000014143D470
void* sub_000000014143D470(Object_14143D470* pArg1, Object_14143D470_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t08 = pArg2->t08;
    return pArg1;
}

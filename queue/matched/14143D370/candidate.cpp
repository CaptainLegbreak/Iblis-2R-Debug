// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143D370;
struct Object_14143D370_1;
struct Object_14143D370_2;
struct Object_14143D370_3;
struct Object_14143D370_4;
struct Object_14143D370_5;
struct Object_14143D370_4
{
    char _unk0x00[0x8];
};
struct Object_14143D370_5
{
    Object_14143D370_4 t00;                 // 0x00
};
struct Object_14143D370_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14143D370_1
{
    char _unk0x00[0x8];
};
struct Object_14143D370_3
{
    Object_14143D370_1 t00;                 // 0x00
};
struct Object_14143D370
{
    Object_14143D370_1 t00;                 // 0x00
    Object_14143D370_4 t08;                 // 0x08
};

void* sub_000000014108DB20(void*);   // 0x000000014108DB20
void* sub_000000014143CD60(void*);   // 0x000000014143CD60

// 0x000000014143D370
void* sub_000000014143D370(Object_14143D370* pArg1, Object_14143D370_2* pArg2)
{
    pArg1->t00 = ((Object_14143D370_3*)sub_000000014143CD60(&pArg2->n00))->t00;
    pArg1->t08 = ((Object_14143D370_5*)sub_000000014108DB20(&pArg2->n08))->t00;
    return pArg1;
}

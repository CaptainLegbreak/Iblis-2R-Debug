// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110C900;
struct Object_14110C900_1;
struct Object_14110C900_2;
struct Object_14110C900_3;
struct Object_14110C900_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14110C900_1
{
    char _unk0x00[0x8];
};
struct Object_14110C900_3
{
    Object_14110C900_1 t00;                 // 0x00
};
struct Object_14110C900
{
    Object_14110C900_1 t00;                 // 0x00
    float f08;                              // 0x08
};

void* sub_000000014055BF90(void*);   // 0x000000014055BF90
void* sub_000000014060B120(void*);   // 0x000000014060B120

// 0x000000014110C900
void* sub_000000014110C900(Object_14110C900* pArg1, Object_14110C900_2* pArg2)
{
    pArg1->t00 = ((Object_14110C900_3*)sub_000000014055BF90(&pArg2->n00))->t00;
    pArg1->f08 = *(float*)sub_000000014060B120(&pArg2->n08);
    return pArg1;
}

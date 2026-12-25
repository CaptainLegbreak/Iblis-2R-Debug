// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14577CFA0;
struct Object_14577D1B0;
struct Object_14577D1B0_1;
struct Object_14577D1B0_2;
struct Object_14577D1B0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14577D1B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14577D1B0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_000000014577CFA0(void*, Object_14577CFA0*);   // 0x000000014577CFA0
void* sub_000000014577D410(void*);   // 0x000000014577D410

// 0x000000014577D1B0
void* sub_000000014577D1B0(Object_14577D1B0* pArg1, Object_14577D1B0_2* pArg2)
{
    sub_000000014577CFA0(pArg1, (Object_14577CFA0*)sub_000000014577D410(pArg2));
    pArg1->n10 = ((Object_14577D1B0_1*)sub_0000000140352CE0(&pArg2->n10))->n00;
    return pArg1;
}

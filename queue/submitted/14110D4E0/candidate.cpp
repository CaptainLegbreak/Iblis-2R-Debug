// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110D4E0;
struct Object_14110D4E0_1;
struct Object_14110D4E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_14110D4E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void sub_000000014110CC90(void*, void*);   // 0x000000014110CC90

// 0x000000014110D4E0
void* sub_000000014110D4E0(Object_14110D4E0* pArg1, Object_14110D4E0_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    sub_000000014110CC90(&pArg1->nB8, &pArg2->nB8);
    return pArg1;
}

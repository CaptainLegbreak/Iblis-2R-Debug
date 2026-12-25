// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141068FE0;
struct Object_141068FE0_1;
struct Object_141068FE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                  // 0xC8
};
struct Object_141068FE0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                  // 0xC8
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_0000000141068610(void*, void*);   // 0x0000000141068610
void* sub_00000001410686D0(void*, void*);   // 0x00000001410686D0

// 0x0000000141068FE0
void* sub_0000000141068FE0(Object_141068FE0* pArg1, Object_141068FE0_1* pArg2)
{
    sub_00000001410686D0(&pArg1->n00, &pArg2->n00);
    MoveFrom(&pArg1->n10, &pArg2->n10);
    sub_0000000141068610(&pArg1->nC8, &pArg2->nC8);
    return pArg1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417AACE0;
struct Object_1417AACE0_1;
struct Object_1417AACE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_1417AACE0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};

void* sub_000000014052E260(void*);   // 0x000000014052E260
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_00000001417A83E0(void*);   // 0x00000001417A83E0
void sub_00000001417AAD50(void*, void*);   // 0x00000001417AAD50

// 0x00000001417AACE0
void* sub_00000001417AACE0(Object_1417AACE0* pArg1, Object_1417AACE0_1* pArg2)
{
    MoveFrom(&pArg1->n00, sub_000000014052E260(&pArg2->n00));
    sub_00000001417AAD50(&pArg1->nB8, sub_00000001417A83E0(&pArg2->nB8));
    return pArg1;
}

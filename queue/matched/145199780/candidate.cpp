// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145199780;
struct Object_145199780_1;
struct Object_145199780_2;
struct Object_145199780_3;
struct Object_145199780
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_145199780_1
{
    Object_145199780_3* p00;            // 0x00
    char _unk0x08[0x60];
    unsigned char n68;                  // 0x68
};
struct Object_145199780_2
{
    unsigned long long n00;             // 0x00
};
struct Object_145199780_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_0000000142FF6C60(void*, void*, void*);   // 0x0000000142FF6C60
void* sub_000000014511DD50(void*);   // 0x000000014511DD50
void* sub_0000000145195340(void*);   // 0x0000000145195340

// 0x0000000145199780
bool sub_0000000145199780(Object_145199780_1* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = &((Object_145199780*)sub_0000000145195340(&pArg1->n68))->n28;
    sub_0000000142FF6C60(pLocal1, pArg2, (char*)pArg2 + nArg3);
    return sub_000000014033EFC0(&((Object_145199780*)sub_0000000145195340(&pArg1->n68))->n28) < (void*)((Object_145199780_2*)sub_000000014511DD50(&pArg1->p00->n28))->n00;
}

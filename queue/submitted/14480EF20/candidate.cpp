// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14480EF20;
struct Object_14480EF20
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};

void* sub_0000000144817610(void*);   // 0x0000000144817610
void sub_000000014481ED10(void*, void*, void*);   // 0x000000014481ED10

// 0x000000014480EF20
void* sub_000000014480EF20(Object_14480EF20* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n108;
    sub_000000014481ED10(pLocal1, pArg2, sub_0000000144817610(pArg3));
    return pArg2;
}

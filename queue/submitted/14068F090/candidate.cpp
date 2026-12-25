// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068EBC0;
struct Object_14068F090;
struct Object_14068F090
{
    char _unk0x00[0xF];
    unsigned char n0F;                  // 0x0F
};

void sub_000000014068E550(void*, int, int);   // 0x000000014068E550
void sub_000000014068EBC0(void*, Object_14068EBC0*, int, int);   // 0x000000014068EBC0

// 0x000000014068F090
void sub_000000014068F090(void* pArg1, Object_14068F090* pArg2, int nArg3, int nArg4)
{
    sub_000000014068EBC0(pArg1, (Object_14068EBC0*)pArg2, nArg3, nArg4);
    sub_000000014068E550(pArg1, nArg3, nArg4);
    pArg2->n0F = 0;
}

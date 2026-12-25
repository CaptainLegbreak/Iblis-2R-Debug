// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14494EBB0;
struct Object_14494EBB0_1;
struct Object_14494EBB0
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Object_14494EBB0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};

void sub_000000014494E790(void*, void*);   // 0x000000014494E790
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x000000014494EBB0
void* sub_000000014494EBB0(Object_14494EBB0* pArg1, Object_14494EBB0_1* pArg2)
{
    sub_000000014494E790(pArg1, pArg2);
    void* pLocal1 = &pArg1->n68;
    sub_0000000144B4C650(pLocal1, &pArg2->n68);
    return pArg1;
}

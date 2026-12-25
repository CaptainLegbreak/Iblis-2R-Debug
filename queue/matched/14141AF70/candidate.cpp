// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14141AF70;
struct Object_14141AF70_1;
struct Object_14141AF70
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Object_14141AF70_1
{
    char _unk0x00[0x38028];
    unsigned char n38028;               // 0x38028
};

void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void sub_0000000141018370(void*, void*, void*, void*);   // 0x0000000141018370

// 0x000000014141AF70
void sub_000000014141AF70(Object_14141AF70_1* pArg1, Object_14141AF70* pArg2)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = &pArg2->n68;
    void* pLocal3 = &pArg1->n38028;
    sub_0000000141018370(pLocal3, sub_0000000140BC4450(&pArg1->n38028), pLocal1, pLocal2);
}

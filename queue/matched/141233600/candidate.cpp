// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068BA20;
struct Object_141233600;
struct Object_141233600
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};

void sub_000000014068BA20(Object_14068BA20*, void*, int);   // 0x000000014068BA20
void* sub_0000000141233690(void*, void*, int, void*);   // 0x0000000141233690
void* sub_0000000141243ED0(void*);   // 0x0000000141243ED0
void sub_00000001413E96B0(void*, int);   // 0x00000001413E96B0

// 0x0000000141233600
void sub_0000000141233600(Object_141233600* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_0000000141233690(pArg1, pArg2, nArg3, sub_0000000141243ED0(pArg4));
    void* pLocal1 = &pArg1->n68;
    sub_000000014068BA20((Object_14068BA20*)pLocal1, pArg2, nArg3);
    sub_00000001413E96B0(pArg1, nArg3);
}

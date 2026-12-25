// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068BA20;
struct Object_14112FDF0;
struct Object_14112FDF0
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};

void sub_000000014068BA20(Object_14068BA20*, void*, int);   // 0x000000014068BA20
void sub_000000014112FED0(void*, void*, int);   // 0x000000014112FED0

// 0x000000014112FDF0
void sub_000000014112FDF0(Object_14112FDF0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n68;
    sub_000000014068BA20((Object_14068BA20*)pLocal1, pArg2, nArg3);
    sub_000000014112FED0(pArg1, pArg2, nArg3);
}

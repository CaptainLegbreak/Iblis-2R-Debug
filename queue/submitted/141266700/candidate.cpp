// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068BA20;
struct Object_141266700;
struct Object_141266700
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void sub_000000014068BA20(Object_14068BA20*, void*, int);   // 0x000000014068BA20

// 0x0000000141266700
void sub_0000000141266700(Object_141266700* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n88;
    sub_000000014068BA20((Object_14068BA20*)pLocal1, pArg2, nArg3);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068BA20;
struct Object_14107CF60;
struct Object_14107CF60
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void sub_000000014068BA20(Object_14068BA20*, void*, int);   // 0x000000014068BA20
void sub_000000014107CFD0(void*, void*, int);   // 0x000000014107CFD0

// 0x000000014107CF60
void sub_000000014107CF60(Object_14107CF60* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n88;
    sub_000000014068BA20((Object_14068BA20*)pLocal1, pArg2, nArg3);
    sub_000000014107CFD0(pArg1, pArg2, nArg3);
}

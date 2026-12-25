// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068BA20;
struct Object_1410E78D0;
struct Object_1410E78D0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void sub_000000014068BA20(Object_14068BA20*, void*, int);   // 0x000000014068BA20
void* sub_00000001410E79C0(void*, void*, int);   // 0x00000001410E79C0

// 0x00000001410E78D0
void sub_00000001410E78D0(Object_1410E78D0* pArg1, void* pArg2, int nArg3)
{
    sub_00000001410E79C0(pArg1, pArg2, nArg3);
    void* pLocal1 = &pArg1->n48;
    sub_000000014068BA20((Object_14068BA20*)pLocal1, pArg2, nArg3);
}

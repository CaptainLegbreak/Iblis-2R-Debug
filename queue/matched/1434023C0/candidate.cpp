// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342FFF0;
struct Object_1434023C0;
struct Object_1434023C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

bool sub_000000014342FFF0(Object_14342FFF0*, int, char, char);   // 0x000000014342FFF0

// 0x00000001434023C0
bool sub_00000001434023C0(Object_1434023C0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    return sub_000000014342FFF0((Object_14342FFF0*)pLocal1, nArg2, (char)pArg1->n10, 1);
}

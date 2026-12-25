// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434023C0;
struct Object_1434023C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void sub_000000014342FFF0(void*, int, unsigned char, unsigned char);   // 0x000000014342FFF0

// 0x00000001434023C0
void sub_00000001434023C0(Object_1434023C0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    sub_000000014342FFF0(pLocal1, nArg2, pArg1->n10, 1);
}

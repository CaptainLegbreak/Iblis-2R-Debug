// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434342B0;
struct Object_1434342B0
{
    char _unk0x00[0x16];
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
};


// 0x00000001434342B0
char sub_00000001434342B0(Object_1434342B0* pArg1, unsigned short nArg2)
{
    return (char)(pArg1->n16 <= nArg2 && nArg2 < pArg1->n18 ? true : false);
}

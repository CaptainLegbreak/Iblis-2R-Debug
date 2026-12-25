// The code of 0x00000001434342B0 with other addresses and constants; the names are placeholders.
struct Object_1434171E0;
struct Object_1434171E0
{
    char _unk0x00[0x14];
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    unsigned short n18;                     // 0x18
};


// 0x00000001434171E0
char sub_00000001434171E0(Object_1434171E0* pArg1, unsigned short nArg2)
{
    return (char)(pArg1->n14 <= nArg2 && nArg2 < pArg1->n18 ? true : false);
}

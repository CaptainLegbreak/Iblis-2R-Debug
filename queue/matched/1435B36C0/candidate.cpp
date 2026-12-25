// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435B36C0;
struct Object_1435B36C0
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    char _unk0x17[0x7];
    unsigned char n1E;                  // 0x1E
};


// 0x00000001435B36C0
int sub_00000001435B36C0(Object_1435B36C0* pArg1)
{
    int nLocal1 = pArg1->n15 + 6;
    if (pArg1->n16)
    {
        nLocal1 += 4;
    }
    if (pArg1->n14 >= 2)
    {
        nLocal1 += pArg1->n1E;
    }
    return nLocal1;
}

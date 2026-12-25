// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140865AF0;
struct Object_140865AF0_1;
struct Object_140865AF0
{
    char _unk0x00[0x80];
    Object_140865AF0_1* p80;            // 0x80
    unsigned char n88;                  // 0x88
};
struct Object_140865AF0_1
{
    char _unk0x00[0x12E];
    short n12E;                         // 0x12E
};


// 0x0000000140865AF0
int sub_0000000140865AF0(Object_140865AF0* pArg1)
{
    if (pArg1->p80 && !pArg1->n88)
    {
        return pArg1->p80->n12E;
    }
    return -1;
}

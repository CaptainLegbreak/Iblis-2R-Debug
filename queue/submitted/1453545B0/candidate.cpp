// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453545B0;
struct Object_1453545B0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};


// 0x00000001453545B0
unsigned short sub_00000001453545B0(Object_1453545B0* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    else
    {
        if (!pArg1->n08)
        {
            return (unsigned short)pArg1->n00;
        }
        else
        {
            unsigned short nLocal1 = pArg1->n00;
            return (unsigned short)(nLocal1 << 8 | nLocal1 >> 8);
        }
    }
}

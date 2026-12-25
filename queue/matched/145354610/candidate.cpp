// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145354610;
struct Object_145354610
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
};


// 0x0000000145354610
unsigned short sub_0000000145354610(Object_145354610* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    else
    {
        if (!pArg1->n04)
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

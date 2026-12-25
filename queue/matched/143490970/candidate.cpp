// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143490970;
struct Object_143490970_1;
struct Object_143490970
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_143490970_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000143490970
void* sub_0000000143490970(Object_143490970* pArg1, unsigned int nArg2)
{
    Object_143490970_1* pLocal1 = (Object_143490970_1*)(&((char*)pArg1)[pArg1->n04]);
    unsigned short nLocal2 = (unsigned short)(nArg2 >> 5);
    unsigned short nLocal3 = 0;
    unsigned short nLocal4 = pLocal1->n00;
    pLocal1 = (Object_143490970_1*)(&pLocal1->n02);
    unsigned short nLocal5 = nLocal4;
    while (nLocal3 < nLocal5 - 1)
    {
        unsigned short nLocal6 = (unsigned short)((nLocal3 + nLocal5) / 2);
        if (nLocal2 < ((unsigned short*)pLocal1)[nLocal6 * 3])
        {
            nLocal5 = nLocal6;
        }
        else
        {
            nLocal3 = nLocal6;
        }
    }
    return (short*)pLocal1 + (nLocal3 * 3);
}

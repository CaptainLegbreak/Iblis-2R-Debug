// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A5D30;
struct Object_1434A5D30
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};


// 0x00000001434A5D30
void* sub_00000001434A5D30(Object_1434A5D30* pArg1)
{
    int nLocal1 = pArg1->n00;
    pArg1 = (Object_1434A5D30*)(&pArg1->n02);
    int nLocal2 = nLocal1;
    if (nLocal2 >= 0xFC00)
    {
        if (nLocal2 == 0xFFFF)
        {
            nLocal2 = ((unsigned short*)pArg1)[0] << 16 | ((unsigned short*)pArg1)[1];
            pArg1 = (Object_1434A5D30*)(&pArg1->n04);
        }
        else
        {
            int nLocal3 = nLocal2 - 0xFC00 << 16 | pArg1->n00;
            pArg1 = (Object_1434A5D30*)(&pArg1->n02);
            nLocal2 = nLocal3;
        }
    }
    return (short*)pArg1 + nLocal2;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A5E20;
struct Object_1434A5E20
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};


// 0x00000001434A5E20
void* sub_00000001434A5E20(Object_1434A5E20* pArg1)
{
    int nLocal1 = pArg1->n00;
    pArg1 = (Object_1434A5E20*)(&pArg1->n02);
    int nLocal2 = nLocal1;
    if (nLocal2 >= 0xFC00)
    {
        if (nLocal2 == 0xFFFF)
        {
            pArg1 = (Object_1434A5E20*)(&pArg1->n04);
        }
        else
        {
            pArg1 = (Object_1434A5E20*)(&pArg1->n02);
        }
    }
    return pArg1;
}

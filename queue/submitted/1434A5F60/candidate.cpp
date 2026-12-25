// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A5F60;
struct Object_1434A5F60
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};


// 0x00000001434A5F60
void* sub_00000001434A5F60(Object_1434A5F60* pArg1, int nArg2)
{
    if (nArg2 >= 0x4000)
    {
        if (nArg2 < 0x7FFF)
        {
            pArg1 = (Object_1434A5F60*)(&pArg1->n02);
        }
        else
        {
            pArg1 = (Object_1434A5F60*)(&pArg1->n04);
        }
    }
    return pArg1;
}

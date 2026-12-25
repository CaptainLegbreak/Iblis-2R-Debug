// The code of 0x00000001434A5F60 with other addresses and constants; the names are placeholders.
struct Object_1434A5EA0;
struct Object_1434A5EA0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};


// 0x00000001434A5EA0
void* sub_00000001434A5EA0(Object_1434A5EA0* pArg1, int nArg2)
{
    if (nArg2 >= 0x4040)
    {
        if (nArg2 < 0x7FC0)
        {
            pArg1 = (Object_1434A5EA0*)(&pArg1->n02);
        }
        else
        {
            pArg1 = (Object_1434A5EA0*)(&pArg1->n04);
        }
    }
    return pArg1;
}

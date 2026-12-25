// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406AEB30;
struct Object_1406AEB30
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    unsigned char n08;                  // 0x08
};


// 0x00000001406AEB30
void* sub_00000001406AEB30(Object_1406AEB30* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n05 = nArg4;
    pArg1->n06 = nArg5;
    pArg1->n07 = nArg6;
    pArg1->n08 = nArg7;
    return pArg1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143036BE0;
struct Object_143036BE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
};

int sub_0000000142CAAB10(int);   // 0x0000000142CAAB10

// 0x0000000143036BE0
void sub_0000000143036BE0(Object_143036BE0* pArg1, int nArg2, unsigned char nArg3)
{
    int nLocal1 = 896;
    if (sub_0000000142CAAB10(nArg2) & 896 || nArg2 == 64)
    {
        pArg1->n00 = 1;
        pArg1->n02 = nArg2 == 64 ? (unsigned char)32 : (unsigned char)16;
        pArg1->n01 = 0;
        pArg1->n07 = nArg3 ? (unsigned char)7 : (unsigned char)0;
        pArg1->n08 = 0;
        pArg1->n09 = 0;
        pArg1->n0A = nArg3 ? (unsigned char)2 : (unsigned char)0;
        pArg1->n03 = 7;
        pArg1->n04 = 0;
        pArg1->n05 = 0;
        pArg1->n06 = 2;
        return;
    }
    if (nArg2 == 2)
    {
        pArg1->n00 = 1;
        pArg1->n02 = 0;
        pArg1->n01 = 52;
        pArg1->n07 = nArg3 ? (unsigned char)6 : (unsigned char)0;
        pArg1->n08 = 0;
        pArg1->n09 = 0;
        pArg1->n0A = 0;
        pArg1->n03 = 6;
        pArg1->n04 = 0;
        pArg1->n05 = 0;
        pArg1->n06 = 0;
    }
}

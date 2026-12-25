// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BD3450;
struct Object_140BD3450
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};


// 0x0000000140BD3450
void sub_0000000140BD3450(Object_140BD3450* pArg1, unsigned char nArg2)
{
    unsigned char aLocal1[] = { 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102 };
    pArg1->n00 = aLocal1[(nArg2 & 240) >> 4];
    pArg1->n01 = aLocal1[nArg2 & 15];
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A5F00;
struct Object_1434A5F00
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

void sub_00000001434A5F60(void*, int);   // 0x00000001434A5F60

// 0x00000001434A5F00
void sub_00000001434A5F00(Object_1434A5F00* pArg1)
{
    int nLocal1 = pArg1->n00;
    pArg1 = (Object_1434A5F00*)(&pArg1->n02);
    int nLocal2 = nLocal1;
    sub_00000001434A5F60(pArg1, nLocal2 & 0x7FFF);
}

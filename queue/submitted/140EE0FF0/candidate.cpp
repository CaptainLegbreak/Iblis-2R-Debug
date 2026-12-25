// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140EE0FF0;
struct Object_140EE0FF0_1;
struct Object_140EE0FF0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_140EE0FF0_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[1];
};


// 0x0000000140EE0FF0
void sub_0000000140EE0FF0(Object_140EE0FF0_1* pArg1, unsigned char nArg2, Object_140EE0FF0* pArg3)
{
    pArg3->n00 = pArg1->a90[nArg2];
    pArg3->n02 = pArg1->a96[nArg2];
    pArg3->n04 = pArg1->a9C[nArg2];
    pArg3->n06 = pArg1->aA2[nArg2];
}

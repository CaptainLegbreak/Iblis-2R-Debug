// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143973470;
struct Object_143973470
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    char _unk0x22[0x6];
    double f28;                         // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
};


// 0x0000000143973470
void* sub_0000000143973470(Object_143973470* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7, unsigned char nArg8, double fArg9, int nArg10, int nArg11)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->p08 = pArg4;
    pArg1->p10 = pArg5;
    pArg1->p18 = pArg6;
    pArg1->n20 = nArg7;
    pArg1->n21 = nArg8;
    pArg1->f28 = fArg9;
    pArg1->n30 = nArg10;
    pArg1->n34 = nArg11;
    return pArg1;
}

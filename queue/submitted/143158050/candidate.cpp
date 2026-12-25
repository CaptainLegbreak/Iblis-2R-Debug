// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143158050;
struct Object_143158050
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};


// 0x0000000143158050
void* sub_0000000143158050(Object_143158050* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    pArg1->n00 = nArg3;
    pArg1->n04 = nArg2;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    pArg1->n0D = 0;
    return pArg1;
}

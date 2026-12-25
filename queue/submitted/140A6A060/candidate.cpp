// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A6A060;
struct Object_140A6A060
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};


// 0x0000000140A6A060
void* sub_0000000140A6A060(Object_140A6A060* pArg1, int nArg2)
{
    pArg1->n00 = 1;
    pArg1->n04 = 255;
    pArg1->n08 = *(unsigned short*)&nArg2;
    pArg1->n0A = 0;
    pArg1->n0C = nArg2;
    return pArg1;
}

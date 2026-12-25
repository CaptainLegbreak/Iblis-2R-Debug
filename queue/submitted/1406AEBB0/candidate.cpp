// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406AEBB0;
struct Object_1406AEBB0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};


// 0x00000001406AEBB0
void* sub_00000001406AEBB0(Object_1406AEBB0* pArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    pArg1->n0E = nArg6;
    return pArg1;
}

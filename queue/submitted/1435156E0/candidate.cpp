// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435156E0;
struct Object_1435156E0_1;
struct Object_1435156E0
{
    Object_1435156E0_1* p00;            // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
};
struct Object_1435156E0_1
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};


// 0x00000001435156E0
int sub_00000001435156E0(Object_1435156E0* pArg1)
{
    int nLocal1 = pArg1->n08 & 1;
    pArg1->n08 = pArg1->n08 >> 1;
    int nLocal2 = pArg1->n0C - 1;
    pArg1->n0C = nLocal2;
    if (!nLocal2)
    {
        pArg1->n08 = pArg1->p00->n00;
        pArg1->p00 = (Object_1435156E0_1*)(&pArg1->p00->n04);
        pArg1->n0C = 32;
    }
    return nLocal1;
}

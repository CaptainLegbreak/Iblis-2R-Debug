// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443D99D0;
struct Object_1443D99D0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x00000001443D99D0
int sub_00000001443D99D0(int nArg1, Object_1443D99D0* pArg2)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    do
    {
        nLocal1 = pArg2->n00;
        pArg2 = (Object_1443D99D0*)(&pArg2->n04);
        nLocal2 = nArg1;
        nLocal3 = pArg2->n00;
        pArg2 = (Object_1443D99D0*)(&pArg2->n04);
    } while (nLocal2 >= nLocal3);
    return nLocal1;
}

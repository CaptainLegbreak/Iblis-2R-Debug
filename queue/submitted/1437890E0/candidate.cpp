// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437890E0;
struct Object_1437890E0_1;
struct Object_1437890E0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437890E0_1
{
    Object_1437890E0* p00;              // 0x00
};

int sub_000000014376CC40();   // 0x000000014376CC40
bool sub_00000001437890A0(int);   // 0x00000001437890A0

// 0x00000001437890E0
unsigned int sub_00000001437890E0(Object_1437890E0_1* pArg1)
{
    unsigned int nLocal1 = pArg1->p00->n00 - 48;
    unsigned char nLocal2 = 0;
    while ((pArg1->p00 = (Object_1437890E0*)(&pArg1->p00->n04), sub_00000001437890A0(pArg1->p00->n00)))
    {
        if (nLocal1 >= (unsigned int)(sub_000000014376CC40() / 10))
        {
            nLocal2 = 1;
        }
        nLocal1 *= 10;
        nLocal1 = nLocal1 + pArg1->p00->n00 - 48;
    }
    return nLocal2 ? 0xFFFFFFFF : nLocal1;
}

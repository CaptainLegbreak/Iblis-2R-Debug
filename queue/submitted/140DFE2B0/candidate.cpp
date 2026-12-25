// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct UNIT;
struct Object_140DFE2B0;
struct Object_140DFE2B0_1;
struct Object_140DFE2B0_2;
struct Object_140DFE2B0
{
    void* p00;                          // 0x00
};
struct Object_140DFE2B0_1
{
    Object_140DFE2B0* p00;              // 0x00
};
struct Object_140DFE2B0_2
{
    int n00;                            // 0x00
};

void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140DFE2B0
void sub_0000000140DFE2B0(Object_140DFE2B0_1* pArg1, Object_140DFE2B0_2* pArg2)
{
    ItemSetFlags((UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00->p00, 4, pArg2->n00), 16, 1);
}

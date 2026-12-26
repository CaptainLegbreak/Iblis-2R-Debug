// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140484CC0;
struct Object_140484CC0_1;
struct Object_140484CC0_2;
struct Object_140484CC0_3;
struct Object_140484CC0
{
    void* p00;                          // 0x00
};
struct Object_140484CC0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140484CC0_2
{
    int n00;                            // 0x00
};
struct Object_140484CC0_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

void* sub_0000000140484B70(void*);   // 0x0000000140484B70
void* sub_0000000140485590(void*);   // 0x0000000140485590
void* sub_0000000140485650(void*);   // 0x0000000140485650

// 0x0000000140484CC0
void* sub_0000000140484CC0(void* pArg1, Object_140484CC0_1* pArg2, Object_140484CC0* pArg3)
{
    void* pLocal1 = pArg3->p00;
    Object_140484CC0_2* pLocal2 = (Object_140484CC0_2*)sub_0000000140485650(sub_0000000140484B70(&pLocal1));
    Object_140484CC0_3* pLocal3 = (Object_140484CC0_3*)sub_0000000140485590(sub_0000000140484B70(&pLocal1));
    pArg2->n00 = pLocal2->n00;
    pArg2->n04 = (unsigned char)(pLocal3->n00 % 16 + pLocal3->n02 * 16);
    return pArg2;
}

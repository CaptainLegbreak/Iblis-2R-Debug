// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142970850;
struct Object_142970850_1;
struct Object_142970850_2;
struct Object_142970850
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};
struct Object_142970850_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_142970850_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

int sub_000000014299F880(unsigned short*, unsigned short*);   // 0x000000014299F880

// 0x0000000142970850
void sub_0000000142970850(Object_142970850* pArg1, int nArg2, int nArg3)
{
    Object_142970850_2* pLocal1 = (Object_142970850_2*)((short*)pArg1->p18 + nArg2);
    int nLocal2 = sub_000000014299F880((unsigned short*)pLocal1, (unsigned short*)((short*)pLocal1 + nArg3));
    int nLocal3 = pArg1->n08;
    pArg1->n08 = nLocal3 - nLocal2;
    pArg1->n04 -= nArg3;
    Object_142970850_1* pLocal4 = (Object_142970850_1*)((short*)((short*)pArg1->p18 + nArg2) + nArg3);
    unsigned short nLocal6;
    unsigned short nLocal5;
    while ((nLocal5 = pLocal4->n00, pLocal4 = (Object_142970850_1*)(&pLocal4->n02), nLocal6 = nLocal5, nLocal6))
    {
        pLocal1->n00 = nLocal6;
        pLocal1 = (Object_142970850_2*)(&pLocal1->n02);
    }
    pLocal1->n00 = 0;
}

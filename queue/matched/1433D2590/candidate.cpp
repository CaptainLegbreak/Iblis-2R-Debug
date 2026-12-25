// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140547730;
struct Object_140547730_1;
struct Object_1433D2590;
struct Object_1433D2590_1;
struct Object_1433D2590_2;
struct Object_1433D2590
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x13];
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    E8 n28;                             // 0x28
};
struct Object_1433D2590_1
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_1433D2590_2
{
    unsigned int n00;                   // 0x00
};

void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
int sub_00000001433CB450(unsigned char, int);   // 0x00000001433CB450

// 0x00000001433D2590
bool sub_00000001433D2590(void* pArg1, Object_1433D2590_1* pArg2, Object_1433D2590* pArg3)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = 1;
    int nLocal3 = pArg3->n14 >> pArg2->n0C;
    unsigned int nLocal4 = ((Object_1433D2590_2*)sub_0000000140547730((Object_140547730*)(&nLocal3), (Object_140547730_1*)(&nLocal2)))->n00;
    int nLocal5 = 1;
    int nLocal6 = pArg3->n18 >> pArg2->n0C;
    unsigned int nLocal7 = ((Object_1433D2590_2*)sub_0000000140547730((Object_140547730*)(&nLocal6), (Object_140547730_1*)(&nLocal5)))->n00;
    int nLocal8 = 1;
    int nLocal9 = pArg3->n1C >> pArg2->n0C;
    unsigned int nLocal10 = ((Object_1433D2590_2*)sub_0000000140547730((Object_140547730*)(&nLocal9), (Object_140547730_1*)(&nLocal8)))->n00;
    unsigned int nLocal11 = sub_00000001433CB450(pArg3->n00, pArg3->n20);
    nLocal1 &= pArg2->n08 < nLocal11;
    nLocal1 &= pArg2->n0C < pArg3->n24;
    nLocal1 &= pArg2->n10 <= nLocal4;
    nLocal1 &= pArg2->n14 <= nLocal7;
    nLocal1 &= pArg2->n18 <= nLocal10;
    nLocal1 &= pArg2->n1C <= nLocal4 - pArg2->n10;
    nLocal1 &= pArg2->n20 <= nLocal7 - pArg2->n14;
    nLocal1 &= pArg2->n24 <= nLocal10 - pArg2->n18;
    nLocal1 &= pArg3->n28 == E8();
    return *(bool*)&nLocal1;
}

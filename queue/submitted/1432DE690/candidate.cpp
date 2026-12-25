// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140547730;
struct Object_140547730_1;
struct Object_1432DE690;
struct Object_1432DE690_1;
struct Object_1432DE690_2;
struct Object_1432DE690
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_1432DE690_1
{
    int n00;                            // 0x00
};
struct Object_1432DE690_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
int sub_00000001433C83C0(unsigned char, int);   // 0x00000001433C83C0
int sub_00000001433C8410(unsigned char, int, int);   // 0x00000001433C8410

// 0x00000001432DE690
void* sub_00000001432DE690(void* pArg1, Object_1432DE690_2* pArg2, Object_1432DE690* pArg3)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg3->n20; ++nLocal2)
    {
        unsigned int nLocal3 = 0;
        for (; nLocal3 < pArg3->n24; ++nLocal3)
        {
            int nLocal4 = 1;
            int nLocal5 = pArg3->n14 >> nLocal3;
            int nLocal6 = ((Object_1432DE690_1*)sub_0000000140547730((Object_140547730*)(&nLocal5), (Object_140547730_1*)(&nLocal4)))->n00;
            int nLocal7 = 1;
            int nLocal8 = pArg3->n18 >> nLocal3;
            int nLocal9 = ((Object_1432DE690_1*)sub_0000000140547730((Object_140547730*)(&nLocal8), (Object_140547730_1*)(&nLocal7)))->n00;
            int nLocal10 = 1;
            int nLocal11 = pArg3->n1C >> nLocal3;
            int nLocal12 = ((Object_1432DE690_1*)sub_0000000140547730((Object_140547730*)(&nLocal11), (Object_140547730_1*)(&nLocal10)))->n00;
            int nLocal13 = sub_00000001433C8410(pArg3->n08, sub_00000001433C83C0(pArg3->n08, nLocal6), nLocal9) * nLocal12;
            nLocal1 += nLocal13;
        }
    }
    pArg2->p00 = (void*)(unsigned long long)nLocal1;
    pArg2->n08 = 8;
    return pArg2;
}

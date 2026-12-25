// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140547730;
struct Object_140547730_1;
struct Object_1433C8840;
struct Object_1433D2AC0;
struct Object_1433D2AC0_1;
struct Object_1433D2AC0_2;
struct Object_1433D2AC0_3;
struct Object_1433D2AC0_4;
struct Object_1433D2AC0_4;
struct Object_1433D2AC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    E8 n08;                             // 0x08
    char _unk0x09[0xB];
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_1433D2AC0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    E8 n08;                             // 0x08
    char _unk0x09[0xB];
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_1433D2AC0_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
    unsigned int n28;                   // 0x28
    unsigned int n2C;                   // 0x2C
    unsigned int n30;                   // 0x30
};
struct Object_1433D2AC0_3
{
    unsigned int n00;                   // 0x00
};
struct Object_1433D2AC0_4
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
};

void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_00000001432B1720(int);   // 0x00000001432B1720
bool sub_0000000143380160(int);   // 0x0000000143380160
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0
bool sub_00000001433C7FF0(unsigned char, unsigned char);   // 0x00000001433C7FF0
int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060
int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210
bool sub_00000001433C8840(Object_1433C8840*, unsigned char, unsigned char);   // 0x00000001433C8840
int sub_00000001433CB450(unsigned char, int);   // 0x00000001433CB450

// 0x00000001433D2AC0
bool sub_00000001433D2AC0(void* pArg1, Object_1433D2AC0_2* pArg2, Object_1433D2AC0* pArg3, Object_1433D2AC0_1* pArg4)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= !sub_0000000143380160(sub_00000001430C3AB0(pArg3->n04, 16));
    nLocal1 &= !sub_0000000143380160(sub_00000001430C3AB0(pArg4->n04, 8));
    int nLocal2 = 1;
    int nLocal3 = pArg3->n14 >> pArg2->n04;
    unsigned int nLocal4 = ((Object_1433D2AC0_3*)sub_0000000140547730((Object_140547730*)(&nLocal3), (Object_140547730_1*)(&nLocal2)))->n00;
    int nLocal5 = 1;
    int nLocal6 = pArg3->n18 >> pArg2->n04;
    unsigned int nLocal7 = ((Object_1433D2AC0_3*)sub_0000000140547730((Object_140547730*)(&nLocal6), (Object_140547730_1*)(&nLocal5)))->n00;
    int nLocal8 = 1;
    int nLocal9 = pArg3->n1C >> pArg2->n04;
    unsigned int nLocal10 = ((Object_1433D2AC0_3*)sub_0000000140547730((Object_140547730*)(&nLocal9), (Object_140547730_1*)(&nLocal8)))->n00;
    unsigned int nLocal11 = sub_00000001433CB450(pArg3->n00, pArg3->n20);
    int nLocal12 = 1;
    int nLocal13 = pArg4->n14 >> pArg2->n18;
    unsigned int nLocal14 = ((Object_1433D2AC0_3*)sub_0000000140547730((Object_140547730*)(&nLocal13), (Object_140547730_1*)(&nLocal12)))->n00;
    int nLocal15 = 1;
    int nLocal16 = pArg4->n18 >> pArg2->n18;
    unsigned int nLocal17 = ((Object_1433D2AC0_3*)sub_0000000140547730((Object_140547730*)(&nLocal16), (Object_140547730_1*)(&nLocal15)))->n00;
    int nLocal18 = 1;
    int nLocal19 = pArg4->n1C >> pArg2->n18;
    unsigned int nLocal20 = ((Object_1433D2AC0_3*)sub_0000000140547730((Object_140547730*)(&nLocal19), (Object_140547730_1*)(&nLocal18)))->n00;
    unsigned int nLocal21 = sub_00000001433CB450(pArg4->n00, pArg4->n20);
    nLocal1 &= pArg2->n00 < nLocal11;
    nLocal1 &= pArg2->n04 < pArg3->n24;
    nLocal1 &= pArg2->n08 <= nLocal4;
    nLocal1 &= pArg2->n0C <= nLocal7;
    nLocal1 &= pArg2->n10 <= nLocal10;
    nLocal1 &= pArg2->n14 < nLocal21;
    nLocal1 &= pArg2->n18 < pArg4->n24;
    nLocal1 &= pArg2->n1C <= nLocal14;
    nLocal1 &= pArg2->n20 <= nLocal17;
    nLocal1 &= pArg2->n24 <= nLocal20;
    nLocal1 &= pArg2->n28 <= nLocal4 - pArg2->n08;
    nLocal1 &= pArg2->n2C <= nLocal7 - pArg2->n0C;
    nLocal1 &= pArg2->n30 <= nLocal10 - pArg2->n10;
    if (pArg3->n08 == pArg4->n08 || sub_00000001433C7FF0((unsigned char)pArg3->n08, (unsigned char)pArg4->n08))
    {
        nLocal1 &= pArg2->n28 <= nLocal14 - pArg2->n1C;
        nLocal1 &= pArg2->n2C <= nLocal17 - pArg2->n20;
        nLocal1 &= pArg2->n30 <= nLocal20 - pArg2->n24;
    }
    else
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433C8840((Object_1433C8840*)pArg1, (unsigned char)pArg3->n08, (unsigned char)pArg4->n08));
        Object_1433D2AC0_4 tLocal22;
        tLocal22 = *(Object_1433D2AC0_4*)(&pArg2->n28);
        if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0((unsigned char)pArg3->n08), 16)))
        {
            int nLocal23 = sub_00000001433C8060((unsigned char)pArg3->n08);
            int nLocal24 = sub_00000001433C8210((unsigned char)pArg3->n08);
            tLocal22.n00 = (tLocal22.n00 + nLocal23 - 1) / (unsigned int)nLocal23;
            tLocal22.n04 = (tLocal22.n04 + nLocal24 - 1) / (unsigned int)nLocal24;
        }
        if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0((unsigned char)pArg4->n08), 16)))
        {
            int nLocal25 = sub_00000001433C8060((unsigned char)pArg4->n08);
            int nLocal26 = sub_00000001433C8210((unsigned char)pArg4->n08);
            tLocal22.n00 *= nLocal25;
            tLocal22.n04 *= nLocal26;
        }
        nLocal1 &= tLocal22.n00 <= nLocal14 - pArg2->n1C;
        nLocal1 &= tLocal22.n04 <= nLocal17 - pArg2->n20;
        nLocal1 &= tLocal22.n08 <= nLocal20 - pArg2->n24;
    }
    return *(bool*)&nLocal1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140547730;
struct Object_140547730_1;
struct Object_1433D1970;
struct Object_1433D1970_1;
struct Object_1433D0BD0;
struct Object_1433D0BD0_1;
struct Object_1433D0BD0_2;
struct Object_1433D0BD0_3;
struct Object_1433D0BD0
{
    E8 n00;                             // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    E8 n0A;                             // 0x0A
    char _unk0x0B[0x9];
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
    E8 n28;                             // 0x28
    char _unk0x29[0x15];
    unsigned char n3E;                  // 0x3E
};
struct Object_1433D0BD0_1
{
    char _unk0x00[0x108];
    int n108;                           // 0x108
    char _unk0x10C[0x10];
    unsigned int n11C;                  // 0x11C
    unsigned int n120;                  // 0x120
    char _unk0x124[0x4];
    unsigned int n128;                  // 0x128
};
struct Object_1433D0BD0_2
{
    int n00;                            // 0x00
};
struct Object_1433D0BD0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_00000001432802C0(int, int);   // 0x00000001432802C0
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0
unsigned char sub_00000001433CB270(unsigned char);   // 0x00000001433CB270
unsigned char sub_00000001433CB2E0(unsigned char);   // 0x00000001433CB2E0
bool sub_00000001433CBBE0(void*, E8);   // 0x00000001433CBBE0
bool sub_00000001433CC290(void*, unsigned char);   // 0x00000001433CC290
bool sub_00000001433CC600(void*, E8);   // 0x00000001433CC600
bool sub_00000001433CC640(void*, int);   // 0x00000001433CC640
unsigned char sub_00000001433D1970(Object_1433D1970_1*, Object_1433D1970*);   // 0x00000001433D1970
int sub_00000001433D5020(int);   // 0x00000001433D5020
bool sub_00000001433D7810(int);   // 0x00000001433D7810
bool sub_00000001433D7850(int);   // 0x00000001433D7850
void sub_00000001433D7A20(void*, int);   // 0x00000001433D7A20

// 0x00000001433D0BD0
bool sub_00000001433D0BD0(Object_1433D0BD0_1* pArg1, Object_1433D0BD0* pArg2, int nArg3)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = sub_00000001433C7FD0(pArg2->n08);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC600(pArg1, pArg2->n00));
    nLocal1 &= pArg2->n04 != 0;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC640(pArg1, pArg2->n04));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, (E8)pArg2->n08));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D1970((Object_1433D1970_1*)pArg1, (Object_1433D1970*)(&pArg2->n09)));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC290(pArg1, (unsigned char)pArg2->n28));
    switch (pArg2->n09)
    {
    case 0:
    {
        if (pArg2->n0A == (E8)1)
        {
            nLocal1 &= pArg2->n00 == (E8)2;
            nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D7850(pmGetFormatTypeFlags(nLocal2, 32)));
            nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D7850(pmGetFormatTypeFlags(nLocal2, 64)));
            nLocal1 &= pArg2->n24 == 1;
            nLocal1 &= pArg2->n20 == 1;
            nLocal1 &= pArg2->n28 == E8();
            sub_00000001433D7A20(&nArg3, pArg1->n108);
        }
    }
    }
    nLocal1 &= pArg2->n04 == 4 || !pArg2->n3E;
    if (sub_00000001430C3A80(sub_00000001430C3AB0(pArg2->n04, 1)))
    {
        nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 128));
    }
    if (sub_00000001430C3A80(sub_00000001430C3AB0(pArg2->n04, 2)))
    {
        nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 256)) || !sub_00000001433D7810(sub_00000001432802C0(nArg3, 512));
    }
    if (sub_00000001430C3A80(sub_00000001430C3AB0(pArg2->n04, 4)))
    {
        if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(pArg2->n08), 32)))
        {
            nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 0x800));
        }
        else
        {
            nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 0x400));
        }
    }
    if (sub_00000001430C3A80(sub_00000001430C3AB0(pArg2->n04, 8)))
    {
        nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 0x1000));
    }
    if (sub_00000001430C3A80(sub_00000001430C3AB0(pArg2->n04, 16)))
    {
        nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 0x2000));
    }
    switch ((int)(int)pArg2->n00)
    {
    case 0:
    case 1:
        nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 4));
        nLocal1 &= pArg2->n14 <= pArg1->n11C;
        nLocal1 &= pArg2->n18 == 1;
        nLocal1 &= pArg2->n1C == 1;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 8));
        nLocal1 &= pArg2->n14 <= pArg1->n120;
        nLocal1 &= pArg2->n18 <= pArg1->n120;
        nLocal1 &= pArg2->n1C == 1;
        break;
    case 6:
        nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 32));
        nLocal1 &= pArg2->n14 == pArg2->n18;
        nLocal1 &= pArg2->n14 <= pArg1->n120;
        nLocal1 &= pArg2->n18 <= pArg1->n120;
        nLocal1 &= pArg2->n1C == 1;
        nLocal1 &= pArg2->n14 == pArg2->n18;
        break;
    case 7:
        nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 64));
        nLocal1 &= pArg2->n14 == pArg2->n18;
        nLocal1 &= pArg2->n14 <= pArg1->n120;
        nLocal1 &= pArg2->n18 <= pArg1->n120;
        nLocal1 &= pArg2->n1C == 1;
        nLocal1 &= pArg2->n14 == pArg2->n18;
        break;
    case 8:
        nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg3, 16));
        nLocal1 &= pArg2->n14 <= pArg1->n128;
        nLocal1 &= pArg2->n18 <= pArg1->n128;
        nLocal1 &= pArg2->n1C <= pArg1->n128;
    }
    if (sub_00000001433CB270((unsigned char)pArg2->n00))
    {
        nLocal1 &= pArg2->n20 >= 1;
    }
    else
    {
        nLocal1 &= pArg2->n20 == 1;
    }
    unsigned int nLocal3 = 1;
    if (!sub_00000001433CB2E0((unsigned char)pArg2->n00))
    {
        int nLocal4 = ((Object_1433D0BD0_2*)sub_0000000140547730((Object_140547730*)sub_0000000140547730((Object_140547730*)(&pArg2->n14), (Object_140547730_1*)(&pArg2->n18)), (Object_140547730_1*)(&((Object_1433D0BD0_3*)(&pArg2->n1C))->n00)))->n00;
        nLocal3 += sub_00000001433D5020(nLocal4);
    }
    nLocal1 &= pArg2->n24 >= 1;
    nLocal1 &= pArg2->n24 <= nLocal3;
    if (!sub_00000001433CB2E0((unsigned char)pArg2->n00))
    {
        nLocal1 &= pArg2->n28 == E8();
    }
    return *(bool*)&nLocal1;
}

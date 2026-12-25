// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CB750;
struct Object_1433CD680;
struct Object_1433CD680_1;
struct Object_1433CD680
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
};
struct Object_1433CD680_1
{
    char _unk0x00[0x118];
    unsigned int n118;                  // 0x118
};

int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
int sub_00000001430C3A70(int);   // 0x00000001430C3A70
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
int sub_00000001432B1710(int);   // 0x00000001432B1710
int sub_00000001432B1740(int, int);   // 0x00000001432B1740
bool sub_00000001433CB750(Object_1433CB750*, int);   // 0x00000001433CB750
bool sub_00000001433CBD30(void*, unsigned char);   // 0x00000001433CBD30
int sub_00000001433D5000(int);   // 0x00000001433D5000
int sub_00000001433D79F0(int);   // 0x00000001433D79F0

// 0x00000001433CD680
bool sub_00000001433CD680(Object_1433CD680_1* pArg1, Object_1433CD680* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBD30(pArg1, pArg2->n00));
    nLocal1 &= pArg2->n04 != 0;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB750((Object_1433CB750*)pArg1, pArg2->n04));
    nLocal1 &= pArg2->n0C <= pArg1->n118;
    nLocal1 &= pArg2->n10 <= 0x800;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 32)))
    {
        nLocal1 &= pArg2->n10 > 0;
    }
    if (sub_00000001432B1710(sub_00000001432B1740(pArg2->n08, 1)))
    {
        int nLocal2 = sub_00000001430C3A90(pArg2->n04, sub_00000001433D79F0(sub_0000000142CBC560(sub_0000000142CBC560(sub_0000000142CBC560(512, 0x400), 0x800), 0x1000)));
        nLocal1 &= sub_00000001433D5000(nLocal2) == 1;
    }
    return *(bool*)&nLocal1;
}

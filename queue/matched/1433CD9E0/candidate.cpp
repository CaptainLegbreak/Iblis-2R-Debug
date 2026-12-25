// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CB8D0;
struct Object_1433CD9E0;
struct Object_1433CD9E0_1;
struct Object_1433CD9E0_2;
struct Object_1433CD9E0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_1433CD9E0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
};
struct Object_1433CD9E0_2
{
    char _unk0x00[0x138];
    unsigned int n138;                  // 0x138
    unsigned int n13C;                  // 0x13C
    char _unk0x140[0x10];
    int n150;                           // 0x150
    int n154;                           // 0x154
    char _unk0x158[0x8];
    int n160;                           // 0x160
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
int sub_00000001433C8040(unsigned char);   // 0x00000001433C8040
bool sub_00000001433CB8D0(Object_1433CB8D0*, unsigned char);   // 0x00000001433CB8D0
bool sub_00000001433CBBE0(void*, E8);   // 0x00000001433CBBE0
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0

// 0x00000001433CD9E0
bool sub_00000001433CD9E0(Object_1433CD9E0_2* pArg1, Object_1433CD9E0* pArg2, Object_1433CD9E0_1* pArg3, int nArg4)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->p00 != 0;
    nLocal1 &= !sub_00000001432AFB20(sub_00000001430C3A90(pArg3->n04, nArg4));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB8D0((Object_1433CB8D0*)pArg1, pArg2->n08));
    switch (pArg2->n08)
    {
    case 0:
    {
        nLocal1 &= !sub_00000001432AFB20(sub_00000001430C3A90(pArg3->n04, 16));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pArg2->n0C, (unsigned long long)pArg2->n10, (unsigned long long)pArg3->n0C));
        nLocal1 &= !(pArg2->n0C & 3);
        nLocal1 &= !(pArg2->n10 & 3);
        break;
    }
    case 1:
    {
        unsigned int nLocal2 = pArg3->n10;
        nLocal1 &= !sub_00000001432AFB20(sub_00000001430C3A90(pArg3->n04, 32));
        nLocal1 &= pArg3->n10 != 0;
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n0C * pArg3->n10, pArg1->n154));
        nLocal1 &= pArg2->n10 * pArg3->n10 <= pArg1->n13C;
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pArg2->n0C * (unsigned long long)nLocal2, (unsigned long long)pArg2->n10 * (unsigned long long)nLocal2, (unsigned long long)pArg3->n0C));
        break;
    }
    case 2:
    {
        unsigned int nLocal3 = sub_00000001433C8040(pArg2->n14);
        nLocal1 &= !sub_00000001432AFB20(sub_00000001430C3A90(pArg3->n04, 64));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, (E8)pArg2->n14));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n0C * nLocal3, pArg1->n150));
        nLocal1 &= pArg2->n10 <= pArg1->n138;
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pArg2->n0C * (unsigned long long)nLocal3, (unsigned long long)pArg2->n10 * (unsigned long long)nLocal3, (unsigned long long)pArg3->n0C));
        break;
    }
    case 3:
    {
        nLocal1 &= !sub_00000001432AFB20(sub_00000001430C3A90(pArg3->n04, 256));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n0C, pArg1->n160));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pArg2->n0C, 1, (unsigned long long)pArg3->n0C));
    }
    }
    return *(bool*)&nLocal1;
}

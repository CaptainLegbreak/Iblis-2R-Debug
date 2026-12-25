// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CB8D0;
struct Object_1433CD860;
struct Object_1433CD860_1;
struct Object_1433CD860
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_1433CD860_1
{
    char _unk0x00[0x138];
    unsigned int n138;                  // 0x138
    char _unk0x13C[0x14];
    int n150;                           // 0x150
};

int sub_00000001433C8040(unsigned char);   // 0x00000001433C8040
bool sub_00000001433CB8D0(Object_1433CB8D0*, unsigned char);   // 0x00000001433CB8D0
bool sub_00000001433CBBE0(void*, unsigned char);   // 0x00000001433CBBE0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0

// 0x00000001433CD860
bool sub_00000001433CD860(Object_1433CD860_1* pArg1, Object_1433CD860* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB8D0((Object_1433CB8D0*)pArg1, pArg2->n08));
    switch (pArg2->n08)
    {
    case 0:
    {
        nLocal1 = (unsigned char)(nLocal1 & !(pArg2->n0C & 3));
        nLocal1 = (unsigned char)(nLocal1 & !(pArg2->n10 & 3));
        break;
        break;
    }
    case 2:
    {
        int nLocal2 = sub_00000001433C8040(pArg2->n14);
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, pArg2->n14));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n0C * nLocal2, pArg1->n150));
        nLocal1 = (unsigned char)(nLocal1 & pArg2->n10 <= pArg1->n138);
    }
    }
    return *(bool*)&nLocal1;
}

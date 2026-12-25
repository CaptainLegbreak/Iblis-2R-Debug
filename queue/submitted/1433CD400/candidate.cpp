// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CB620;
struct Object_1433CD400;
struct Object_1433CD400
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};

bool sub_00000001433CB620(Object_1433CB620*, E8);   // 0x00000001433CB620
bool sub_00000001433CB690(void*, E8);   // 0x00000001433CB690
bool sub_00000001433CBA40(void*, E8);   // 0x00000001433CBA40

// 0x00000001433CD400
bool sub_00000001433CD400(void* pArg1, Object_1433CD400* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB620((Object_1433CB620*)pArg1, (E8)pArg2->n01));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB620((Object_1433CB620*)pArg1, (E8)pArg2->n02));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB690(pArg1, (E8)pArg2->n03));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB620((Object_1433CB620*)pArg1, (E8)pArg2->n04));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB620((Object_1433CB620*)pArg1, (E8)pArg2->n05));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB690(pArg1, (E8)pArg2->n06));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBA40(pArg1, (E8)pArg2->n07));
    return *(bool*)&nLocal1;
}

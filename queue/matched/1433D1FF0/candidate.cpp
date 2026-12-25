// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D1FF0;
struct Object_1433D1FF0_1;
struct Object_1433D1FF0
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1433D1FF0_1
{
    char _unk0x00[0x180];
    unsigned int n180;                  // 0x180
};

int sub_00000001432802C0(int, int);   // 0x00000001432802C0
bool sub_00000001433CBBE0(void*, unsigned char);   // 0x00000001433CBBE0
bool sub_00000001433D7810(int);   // 0x00000001433D7810

// 0x00000001433D1FF0
unsigned char sub_00000001433D1FF0(Object_1433D1FF0_1* pArg1, Object_1433D1FF0* pArg2, int nArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & pArg2->n00 < pArg1->n180);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, pArg2->n04));
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(nArg3, 2)));
    return (unsigned char)nLocal1;
}

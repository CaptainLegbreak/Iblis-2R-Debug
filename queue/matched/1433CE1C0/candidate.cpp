// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CE1C0;
struct Object_1433CE1C0_1;
struct Object_1433CE1C0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_1433CE1C0_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};

bool sub_00000001433CBA80(void*, unsigned char);   // 0x00000001433CBA80

// 0x00000001433CE1C0
unsigned char sub_00000001433CE1C0(Object_1433CE1C0_1* pArg1, Object_1433CE1C0* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBA80(pArg1, pArg2->n02));
    nLocal1 = (unsigned char)(nLocal1 & (pArg2->n03 && !(pArg1->n1B0 >> 15 & 1) ? 0 : 1));
    return (unsigned char)nLocal1;
}

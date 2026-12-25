// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CEE30;
struct Object_1433CEE30_1;
struct Object_1433CEE30
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0xA];
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
};
struct Object_1433CEE30_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};

bool sub_00000001433CBAC0(void*, E8);   // 0x00000001433CBAC0

// 0x00000001433CEE30
bool sub_00000001433CEE30(Object_1433CEE30_1* pArg1, Object_1433CEE30* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= !pArg2->n00 || pArg1->n1B0 >> 12 & 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBAC0(pArg1, (E8)pArg2->n01));
    nLocal1 &= pArg2->f0C == 0.0f || pArg1->n1B0 >> 13 & 1;
    nLocal1 &= !pArg2->n10 || pArg1->n1B0 >> 14 & 1;
    return *(bool*)&nLocal1;
}

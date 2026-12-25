// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433D00C0;
struct Object_1433D00C0_1;
struct Object_1433D00C0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    E8 n03;                             // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    unsigned int n08;                   // 0x08
    E8 n0C;                             // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_1433D00C0_1
{
    char _unk0x00[0x178];
    unsigned int n178;                  // 0x178
    char _unk0x17C[0x20];
    float f19C;                         // 0x19C
    float f1A0;                         // 0x1A0
    float f1A4;                         // 0x1A4
    char _unk0x1A8[0x8];
    unsigned int n1B0;                  // 0x1B0
};

bool sub_00000001433CB5A0(void*, unsigned char);   // 0x00000001433CB5A0
bool sub_00000001433CB6D0(void*, unsigned char);   // 0x00000001433CB6D0
bool sub_00000001433CBB40(void*, E8);   // 0x00000001433CBB40
bool sub_00000001433CBB80(void*, unsigned char);   // 0x00000001433CBB80
extern "C" float fmodf(float, float);

// 0x00000001433D00C0
bool sub_00000001433D00C0(Object_1433D00C0_1* pArg1, Object_1433D00C0* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBB40(pArg1, (E8)pArg2->n00));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBB40(pArg1, (E8)pArg2->n01));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBB40(pArg1, (E8)pArg2->n02));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBB80(pArg1, (unsigned char)pArg2->n03));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB5A0(pArg1, pArg2->n04));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB5A0(pArg1, pArg2->n05));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB5A0(pArg1, pArg2->n06));
    nLocal1 = (unsigned char)(nLocal1 & (pArg2->n08 >= 1 && pArg2->n08 <= pArg1->n178));
    nLocal1 = (unsigned char)(nLocal1 & (pArg2->n0C == E8() || pArg2->n03 == (E8)1));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CB6D0(pArg1, pArg2->n0D));
    nLocal1 = (unsigned char)(nLocal1 & (pArg2->f10 == 0.0f || pArg1->n1B0 >> 3 & 1));
    nLocal1 = (unsigned char)(nLocal1 & (fmodf(pArg2->f10, 1.0f) == 0.0f || pArg1->n1B0 >> 5 & 1));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->f10 >= 0.0f);
    nLocal1 = (unsigned char)(nLocal1 & 16.0f >= pArg2->f10);
    nLocal1 = (unsigned char)(nLocal1 & (pArg2->f14 == 16.0f || pArg1->n1B0 >> 4 & 1));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->f14 >= 0.0f);
    nLocal1 = (unsigned char)(nLocal1 & 16.0f >= pArg2->f14);
    nLocal1 = (unsigned char)(nLocal1 & pArg2->f14 >= pArg2->f10);
    nLocal1 = (unsigned char)(nLocal1 & (pArg2->f18 == 0.0f || pArg1->n1B0 >> 6 & 1));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->f18 >= pArg1->f19C);
    nLocal1 = (unsigned char)(nLocal1 & pArg1->f1A0 >= pArg2->f18);
    nLocal1 = (unsigned char)(nLocal1 & pArg2->f1C >= 0.0f);
    nLocal1 = (unsigned char)(nLocal1 & pArg1->f1A4 >= pArg2->f1C);
    return *(bool*)&nLocal1;
}

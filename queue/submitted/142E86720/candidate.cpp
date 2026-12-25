// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410249B0;
struct Object_1413AD9E0;
struct Object_142E86D40;
struct Object_142E86EC0;
struct Object_142E86F10;
struct sub_0000000142E707A0_Record;
struct Object_142E86720;
struct Object_142E86720_1;
struct Object_142E86720_2;
struct Object_142E86720_3;
struct Object_142E86720_4;
struct Object_142E86720_5;
struct Object_142E86720
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x66];
    unsigned char n92;                  // 0x92
    char _unk0x93[0x5];
    float f98;                          // 0x98
    float f9C;                          // 0x9C
    char _unk0xA0[0x4];
    float fA4;                          // 0xA4
    float fA8;                          // 0xA8
    float fAC;                          // 0xAC
};
struct Object_142E86720_1
{
    char _unk0x00[0x1A1];
    unsigned char n1A1;                 // 0x1A1
};
struct Object_142E86720_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142E86720_3
{
    char _unk0x00[0x8C];
    int n8C;                            // 0x8C
    char _unk0x90[0x4];
    int n94;                            // 0x94
};
struct Object_142E86720_4
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Object_142E86720_5
{
    float f00;                          // 0x00
};

void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142E86D40(Object_142E86D40*, float, float);   // 0x0000000142E86D40
bool sub_0000000142E86EC0(Object_142E86EC0*);   // 0x0000000142E86EC0
void sub_0000000142E86F10(Object_142E86F10*);   // 0x0000000142E86F10
float sub_0000000142E86F90(float);   // 0x0000000142E86F90

// 0x0000000142E86720
void sub_0000000142E86720(Object_142E86720_2* pArg1, Object_142E86720_4* pArg2, unsigned char nArg3, float fArg4)
{
    Object_142E86720_3* pLocal1 = (Object_142E86720_3*)sub_0000000142B782F0();
    Object_142E86720* pLocal2 = (Object_142E86720*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350());
    if (pLocal2->n92 && ((Object_142E86720_1*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350()))->n1A1)
    {
        pArg1->f04 = pArg1->f00;
        return;
    }
    if (pLocal2->n92 && !nArg3)
    {
        int nLocal3 = pLocal1->n8C;
        int nLocal4 = pLocal2->n28;
        float fLocal6;
        float fLocal7;
        float fLocal8;
        float fLocal9;
        float fLocal10;
        float fLocal11;
        if (nLocal3 > 0)
        {
            int nLocal5 = pLocal1->n94;
            if (nLocal4 > 0)
            {
                fLocal6 = 1.0f / (float)nLocal4;
            }
            else
            {
                fLocal6 = (float)nLocal3 / (float)nLocal5;
            }
            fLocal7 = pLocal2->fA8;
            fLocal8 = -1.0f;
            fLocal9 = 2.0f;
            fLocal10 = 1.0f;
            fLocal11 = 0.5f;
        }
        else
        {
            if (nLocal4 > 0)
            {
                fLocal6 = 1.0f / (float)nLocal4;
                fLocal7 = 1.0f;
                fLocal8 = -1.5f;
                fLocal9 = 1.5f;
                fLocal10 = 0.75f;
                fLocal11 = 0.75f;
            }
            else
            {
                sub_0000000142E86F10((Object_142E86F10*)pArg1);
                return;
            }
        }
        float fLocal12 = (float)(long long)sub_0000000140347B20(&pArg2->n68) / 1e+09f;
        float fLocal13 = fLocal12 / fLocal6;
        if (fLocal13 >= pArg1->f08 && pArg1->f0C > fLocal13 && sub_0000000142E86D40((Object_142E86D40*)pArg1, fLocal13, fLocal6) && sub_0000000142E86EC0((Object_142E86EC0*)pArg1))
        {
            float fLocal14 = pLocal2->f98 * fArg4 / fLocal6;
            float fLocal15 = 1.0f;
            float fLocal16 = 0.0f;
            float fLocal17 = fLocal14 * fLocal14;
            fLocal14 = ((Object_142E86720_5*)sub_00000001404ED230(&fLocal17, &fLocal16, &fLocal15))->f00;
            float fLocal18 = sub_000000014057FE60(pLocal2->f9C, 1.0f, fLocal14);
            float fLocal19 = pLocal2->fA4 / 60.0f;
            float fLocal20 = pLocal2->fAC;
            float fLocal21 = fLocal19 * (fLocal7 - fLocal13);
            if (fLocal21 > 0.0f)
            {
                fLocal21 *= fLocal18;
            }
            float fLocal22 = pArg1->f04;
            float fLocal23 = pArg1->f04 + pArg1->f04 * fLocal21;
            float fLocal24 = 1.0f;
            float fLocal25 = 0.444444448f;
            pArg1->f04 = ((Object_142E86720_5*)sub_00000001404ED230(&fLocal23, &fLocal25, &fLocal24))->f00;
            float fLocal26 = pArg1->f04 - pArg1->f00;
            if (pArg1->f04 != fLocal23 && pArg1->f04 != fLocal22)
            {
                pArg1->f00 = pArg1->f04;
            }
            else
            {
                if (fLocal8 * fLocal20 > fLocal26)
                {
                    pArg1->f00 = sub_0000000142E86F90(sub_000000014057FE60(pArg1->f00, pArg1->f04, fLocal10));
                }
                else
                {
                    if (fLocal26 > fLocal9 * fLocal20)
                    {
                        pArg1->f00 = sub_0000000142E86F90(sub_000000014057FE60(pArg1->f00, pArg1->f04, fLocal11));
                    }
                }
            }
        }
        return;
    }
    sub_0000000142E86F10((Object_142E86F10*)pArg1);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14393DFC0;
struct Object_14393DFC0_1;
struct Object_14393DFC0_2;
struct Object_14393DFC0_3;
struct Object_14393DFC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                 // 0x06
};
struct Object_14393DFC0_1
{
    float f00;                          // 0x00
};
struct Object_14393DFC0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
};
struct Object_14393DFC0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190
float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530
void* sub_00000001438580E0(void*, float);   // 0x00000001438580E0
void* sub_000000014393EE60(float*, float*);   // 0x000000014393EE60
void* sub_000000014393EEC0(void*, void*);   // 0x000000014393EEC0
void* sub_000000014393F0B0(void*, float);   // 0x000000014393F0B0

// the member at the object's start
struct First_14393DFC0
{
    char a00[1];                        // 0x00
};

// 0x000000014393DFC0
void* sub_000000014393DFC0(Object_14393DFC0* pArg1, float fArg2, Object_14393DFC0_3* pArg3, Object_14393DFC0_2* pArg4)
{
    float fLocal1 = sub_00000001431F2530((unsigned short*)sub_000000014393EEC0(&pArg1->n00, sub_000000014393EEC0(&pArg1->n02, &pArg1->n04)));
    float fLocal2 = 0.0f;
    float fLocal3 = fLocal1 - (fLocal1 - sub_00000001431F2530((unsigned short*)(&pArg1->n00))) * fArg2;
    sub_00000001438580E0(((First_14393DFC0*)pArg4)->a00, ((Object_14393DFC0_1*)sub_000000014393EE60(&fLocal3, &fLocal2))->f00);
    float fLocal4 = 0.0f;
    float fLocal5 = fLocal1 - (fLocal1 - sub_00000001431F2530((unsigned short*)(&pArg1->n02))) * fArg2;
    sub_00000001438580E0(&pArg4->n02, ((Object_14393DFC0_1*)sub_000000014393EE60(&fLocal5, &fLocal4))->f00);
    float fLocal6 = 0.0f;
    float fLocal7 = fLocal1 - (fLocal1 - sub_00000001431F2530((unsigned short*)(&pArg1->n04))) * fArg2;
    sub_00000001438580E0(&pArg4->n04, ((Object_14393DFC0_1*)sub_000000014393EE60(&fLocal7, &fLocal6))->f00);
    sub_00000001431F2190((unsigned short*)(&pArg4->n06), pArg1->n06);
    float fLocal8 = sub_00000001431F2530((unsigned short*)(&pArg1->n00)) * pArg3->f00 + sub_00000001431F2530((unsigned short*)(&pArg1->n02)) * pArg3->f04 + sub_00000001431F2530((unsigned short*)(&pArg1->n04)) * pArg3->f08;
    float fLocal9 = sub_00000001431F2530((unsigned short*)(&pArg4->n00)) * pArg3->f00 + sub_00000001431F2530((unsigned short*)(&pArg4->n02)) * pArg3->f04 + sub_00000001431F2530((unsigned short*)(&pArg4->n04)) * pArg3->f08;
    if (fLocal9 > 0.0f)
    {
        sub_000000014393F0B0(&pArg4->n00, fLocal8 / fLocal9);
        sub_000000014393F0B0(&pArg4->n02, fLocal8 / fLocal9);
        return sub_000000014393F0B0(&pArg4->n04, fLocal8 / fLocal9);
    }
}

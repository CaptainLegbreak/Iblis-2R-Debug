// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14046CED0_1;
struct Object_1413AF100;
struct Object_14294F280_5;
struct Object_142EA7E40;
struct Object_142EA7F00;
struct Object_142F482D0;
struct Object_142F4B570;
struct Object_142F49FE0;
struct Object_142F49FE0_1;
struct Object_142F49FE0_2;
struct Object_142F49FE0_2;
struct Object_142F49FE0_4;
struct Object_142F49FE0_5;
struct Object_142F49FE0_6;
struct Object_142F49FE0_7;
struct Object_142F49FE0
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_142F49FE0_1
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    float f1C;                          // 0x1C
    char _unk0x20[0x8];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    char _unk0x38[0x10];
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
};
struct Object_142F49FE0_2
{
    int _unk0x00[3];
};
struct Object_142F49FE0_4
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_142F49FE0_5
{
    int n00;                            // 0x00
};
struct Object_142F49FE0_6
{
    int _unk0x00[1];
};
struct Object_142F49FE0_7
{
    int n00;                            // 0x00
};

float sub_0000000140420FB0(float);   // 0x0000000140420FB0
Object_142F49FE0_2 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
float sub_0000000140535100(float);   // 0x0000000140535100
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
Object_142F49FE0_2 sub_00000001406E6BF0(void*, float);   // 0x00000001406E6BF0
// iblis: differs it hands back a struct
void* sub_00000001413AF100(void*, Object_1413AF100*);   // 0x00000001413AF100
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
// iblis: differs the caller passes a float
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600
int sub_0000000142BD7D20(int*);   // 0x0000000142BD7D20
void* sub_0000000142CC93F0(int);   // 0x0000000142CC93F0
void sub_0000000142EA7E40(Object_142EA7E40*, void*);   // 0x0000000142EA7E40
void* sub_0000000142EA7F00(void*, Object_142EA7F00*);   // 0x0000000142EA7F00
bool sub_0000000142F482D0(Object_142F482D0*, void*);   // 0x0000000142F482D0
bool sub_0000000142F4B570(Object_142F4B570*);   // 0x0000000142F4B570
void* sub_0000000142F4C4C0(void*);   // 0x0000000142F4C4C0

// 0x0000000142F49FE0
void sub_0000000142F49FE0(Object_142F49FE0_1* pArg1)
{
    Object_142F49FE0 tLocal1;
    *(long long*)((char*)&tLocal1 + 0) = (long long)sub_0000000142F4C4C0(&pArg1->n2C);
    float fLocal2 = pArg1->f0C * (6.28318548f * (1.0f - sub_00000001405EF1F0(sub_0000000140535100(*(float*)&*(int*)((char*)&tLocal1 + 0)) * 0.5f)));
    Object_142F49FE0_2 tLocal3 = sub_00000001406E6BF0(&pArg1->n10, pArg1->f0C);
    float fLocal4 = pArg1->f1C;
    float fLocal5 = pArg1->f30;
    unsigned char nLocal6 = pArg1->n49;
    Object_142F49FE0_4 tLocal7;
    *(long long*)((char*)&tLocal7 + 0) = (long long)sub_0000000142CC93F0(sub_0000000142BD7D20(&pArg1->n28));
    unsigned char nLocal8 = (unsigned char)sub_0000000142F4B570((Object_142F4B570*)pArg1);
    unsigned char nLocal9 = nLocal8;
    sub_0000000142952520((void*)"Power", &fLocal2, 1.0f, 100000.0f, (void*)"%.3f", 1.0f);
    sub_0000000142954600((void*)"Color", &tLocal3, 0);
    sub_0000000142952520((void*)"Outer Angle", &tLocal1, 1.0f, 180.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Inner Angle", &tLocal1.n04, 1.0f, 180.0f, (void*)"%.3f", 1.0f);
    sub_00000001429513A0((void*)"Distance", &fLocal4, 1.0f, 0.0f, 500.0f, (void*)"%.3f", 1.0f);
    sub_00000001429513A0((void*)"Attenuation", &fLocal5, 0.0500000007f, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
    sub_000000014294F280((void*)"LocalLight", (Object_14294F280_5*)(&nLocal6));
    sub_000000014294F280((void*)"Shadow Caster", (Object_14294F280_5*)(&nLocal8));
    sub_00000001429513A0((void*)"Diffuse Contribution", &tLocal7, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_00000001429513A0((void*)"Specular Contribution", &tLocal7.n04, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    int nLocal10;
    *(Object_142F49FE0_6*)&pArg1->n2C = *(Object_142F49FE0_6*)&((Object_142F49FE0_5*)sub_0000000142EA7F00(&nLocal10, (Object_142EA7F00*)(&tLocal1)))->n00;
    pArg1->f34 = sub_0000000140420FB0(sub_0000000140535100(*(float*)&*(int*)((char*)&tLocal1 + 0)) * 0.5f);
    pArg1->f0C = fLocal2 / (6.28318548f * (1.0f - sub_00000001405EF1F0(sub_0000000140535100(*(float*)&*(int*)((char*)&tLocal1 + 0)) * 0.5f)));
    *(Object_142F49FE0_2*)(&pArg1->n10) = sub_000000014046CED0((Object_14046CED0_1*)(&tLocal3), pArg1->f0C);
    pArg1->f1C = fLocal4;
    pArg1->f30 = fLocal5;
    pArg1->n49 = nLocal6;
    int nLocal11;
    *(Object_142F49FE0_6*)&pArg1->n28 = *(Object_142F49FE0_6*)&((Object_142F49FE0_7*)sub_00000001413AF100(&nLocal11, (Object_1413AF100*)(&tLocal7)))->n00;
    if (nLocal9 != nLocal8)
    {
        pArg1->n48 = 0;
        void* pLocal12 = sub_00000001416F7360(EntitySystem::GetInstance());
        int nLocal13;
        if (nLocal8)
        {
            sub_0000000142EA7E40((Object_142EA7E40*)pArg1, pLocal12);
            nLocal13 = 0;
        }
        else
        {
            sub_0000000142F482D0((Object_142F482D0*)pArg1, pLocal12);
            nLocal13 = 0;
        }
    }
    if (!pArg1->n48)
    {
        pArg1->n48 = 1;
    }
}

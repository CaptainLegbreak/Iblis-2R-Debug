// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_140391BE0;
struct Object_14051F820;
struct Object_14051F820_2;
struct D2CoordFStrc;
struct Object_14051F970;
struct Object_14051FA70;
struct Object_14051FF90;
struct Object_1405EE000;
struct TargetingController;
struct UNIT;
struct Object_1405E5BD0;
struct Object_1405E5BD0_1;
struct Object_1405E5BD0_2;
struct Object_1405E5BD0_3;
struct Object_1405E5BD0_4;
struct Object_1405E5BD0_5;
struct Object_1405E5BD0_6;
struct Object_1405E5BD0_7;
struct Object_1405E5BD0
{
    void* _unk0x00[2];
};
struct Object_1405E5BD0_1
{
    double f00;                         // 0x00
    void* p08;                          // 0x08
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    void* p28;                          // 0x28
    float f30;                          // 0x30
    int _unk0x34;
};
struct Object_1405E5BD0_2
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x13];
    float f2C;                          // 0x2C
};
struct Object_1405E5BD0_3
{
    float f00;                          // 0x00
};
struct Object_1405E5BD0_4
{
    float f00;                          // 0x00
};
struct Object_1405E5BD0_5
{
    float f00;                          // 0x00
};
struct Object_1405E5BD0_6
{
    void* _unk0x00[8];
};
struct Object_1405E5BD0_7
{
    float f00;                          // 0x00
};

extern char g_0000000145C3F9F8[];   // 0x0000000145C3F9F8
bool sub_0000000140336790();   // 0x0000000140336790
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140368350(void*, void*);   // 0x0000000140368350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F820(Object_14051F820*, void*, D2CoordFStrc*, Object_14051F820_2*);   // 0x000000014051F820
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014051F970(Object_14051F970*, int);   // 0x000000014051F970
float sub_000000014051FA70(Object_14051FA70*, UNIT*, unsigned char);   // 0x000000014051FA70
void* sub_000000014051FF90(Object_14051FF90*, unsigned int);   // 0x000000014051FF90
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_00000001405E4FF0(TargetingController*, int);   // 0x00000001405E4FF0
void sub_00000001405EA160(void*, void*, int, void*, void*, void*);   // 0x00000001405EA160
// iblis: differs the caller passes 8 bytes
void sub_00000001405EA340(void*, void*, void*, void*, void*);   // 0x00000001405EA340
// iblis: differs the caller passes 8 bytes
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
void* sub_00000001405EE000(Object_1405EE000*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001405EE000
void sub_00000001405EEC60(void*, float);   // 0x00000001405EEC60
// iblis: differs the types here are placeholders, and the code is the same
struct TargetingController
{
    static void LookupSkillTarget(void*, void*, unsigned char, Object_1405E5BD0_3*, Object_1405E5BD0_4*);
};

// 0x00000001405E5BD0
void TargetingController::LookupSkillTarget(void* pArg1, void* pArg2, unsigned char nArg3, Object_1405E5BD0_3* pArg4, Object_1405E5BD0_4* pArg5)
{
    Object_1405E5BD0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C3F9F8, 1);
    if (sub_0000000140336790())
    {
        void* pLocal2 = sub_000000014051D4C0();
        int nLocal3 = sub_000000014039CF70((UNIT*)pArg2);
        void* pLocal4;
        Object_1405E5BD0_1 tLocal5;
        sub_000000014051F820((Object_14051F820*)pLocal2, pArg2, (D2CoordFStrc*)(&pLocal4), (Object_14051F820_2*)(&tLocal5.p28));
        tLocal5.p08 = sub_00000001405E4FF0((TargetingController*)pArg1, nLocal3);
        Object_1405E5BD0_2* pLocal6 = (Object_1405E5BD0_2*)sub_000000014051FF90((Object_14051FF90*)pLocal2, nLocal3);
        if (pLocal6)
        {
            if (tLocal5.p08 && !pLocal6->n18 && !sub_000000014051F970((Object_14051F970*)pLocal2, nLocal3))
            {
                sub_0000000140391BE0((UNIT*)tLocal5.p08, (Object_140391BE0*)(&tLocal5.f10));
                pArg4->f00 = tLocal5.f10;
                pArg5->f00 = tLocal5.f14;
            }
            else
            {
                sub_00000001405EA340(pArg1, &tLocal5.f18, pArg2, pLocal4, tLocal5.p28);
                pArg4->f00 = tLocal5.f18;
                pArg5->f00 = tLocal5.f1C;
            }
        }
        if (nArg3)
        {
            tLocal5.f20 = pArg4->f00;
            tLocal5.f24 = pArg5->f00;
            void* pLocal7;
            float fLocal8;
            sub_00000001405EA160(pArg1, &pLocal7, nLocal3, (void*)(*(long long*)((char*)&tLocal5 + 32)), pLocal4, &fLocal8);
            *(void**)&tLocal5.f00 = pLocal7;
            float fLocal9 = sub_000000014051FA70((Object_14051FA70*)pLocal2, (UNIT*)pArg2, 0);
            float fLocal10 = fLocal9 - pLocal6->f0C;
            float fLocal11 = 0.0f;
            float fLocal12 = ((Object_1405E5BD0_5*)sub_0000000140547790(&fLocal11, &fLocal10))->f00;
            if (pLocal6 && pLocal6->f2C > 0.0f && fLocal12 > fLocal8)
            {
                float fLocal13 = 0.0872664675f;
                tLocal5.f30 = 2.0f;
                float fLocal14 = fLocal8 + 2.0f;
                float fLocal15 = ((Object_1405E5BD0_5*)sub_0000000140547790(&fLocal12, &fLocal14))->f00;
                Object_1405E5BD0_6 tLocal16;
                sub_00000001405EE000((Object_1405EE000*)(&tLocal16), &tLocal5.p28, pArg1, &pArg2, &pLocal4, &nLocal3, &fLocal15, &tLocal5);
                float fLocal17 = ((Object_1405E5BD0_7*)sub_00000001405EDAB0(&fLocal13, &pLocal6->f2C))->f00;
                for (; pLocal6->f2C >= fLocal17 && sub_000000014051FA70((Object_14051FA70*)pLocal2, (UNIT*)pArg2, 0) > fLocal15; fLocal17 += 0.0872664675f)
                {
                    sub_00000001405EEC60(&tLocal16, fLocal17);
                    sub_00000001405EEC60(&tLocal16, -fLocal17);
                }
            }
            pArg4->f00 = *(float*)&*(int*)((char*)&tLocal5 + 0);
            pArg5->f00 = *(float*)&*(int*)((char*)&tLocal5 + 4);
        }
    }
    else
    {
        int nLocal18 = sub_0000000140536C90();
        int nLocal19 = sub_0000000140536CA0();
        sub_0000000140368350(&nLocal18, &nLocal19);
        pArg4->f00 = (float)nLocal18;
        pArg5->f00 = (float)nLocal19;
    }
    sub_000000014033AAB0(&tLocal1);
}

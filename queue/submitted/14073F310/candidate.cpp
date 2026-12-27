// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ButtonWidgetStrc;
struct D2ClientGlobalsStrc;
struct D2SkillsTxt;
struct Object_140740FA0;
struct Object_140741450;
struct D2SkillStrc;
struct Object_140741AD0;
struct Object_1409D5AE0;
struct Object_1415DA280;
struct Object_1415DAAE0;
struct UNIT;
struct sub_00000001415FBD30_Object;
struct Object_14073F310;
struct Object_14073F310_1;
struct Object_14073F310_2;
struct Object_14073F310_3;
struct Object_14073F310_5;
struct Object_14073F310
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14073F310_1
{
    char _unk0x00[0xB88];
    int nB88;                           // 0xB88
    char _unk0xB8C[0x7C];
    int nC08;                           // 0xC08
    int nC0C;                           // 0xC0C
    char _unk0xC10[0x8];
    int nC18;                           // 0xC18
    char _unk0xC1C[0x174];
    unsigned char nD90;                 // 0xD90
};
struct Object_14073F310_2
{
    long long _unk0x00[1];
};
struct Object_14073F310_3
{
    int n00;                            // 0x00
};
struct D2SkillsTxt
{
    short n00;                          // 0x00
};
struct Object_14073F310_5
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Interface_14073F310
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404037D0(int);   // 0x00000001404037D0
int sub_00000001404D1570(int);   // 0x00000001404D1570
int sub_00000001404D1610(int);   // 0x00000001404D1610
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051ED70();   // 0x000000014051ED70
void* sub_0000000140528FD0(void*, void*);   // 0x0000000140528FD0
void* sub_000000014052F320(void*);   // 0x000000014052F320
void sub_0000000140530B20(void*);   // 0x0000000140530B20
bool sub_0000000140740770(void*, void*, unsigned char);   // 0x0000000140740770
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140740FA0(Object_140740FA0*);   // 0x0000000140740FA0
void sub_0000000140741020(Object_140741AD0*, int);   // 0x0000000140741020
bool sub_0000000140741450(Object_140741450*, void*, int);   // 0x0000000140741450
void sub_00000001407416D0(void*, void*, D2SkillStrc*);   // 0x00000001407416D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140741A80(sub_00000001415FBD30_Object*, int);   // 0x0000000140741A80
void sub_0000000140741AD0(Object_140741AD0*, int, int);   // 0x0000000140741AD0
// iblis: differs the caller passes a whole int
// iblis: differs the caller passes 1 byte
int sub_0000000140741EE0();   // 0x0000000140741EE0
bool sub_00000001407440D0(void*);   // 0x00000001407440D0
void* sub_00000001407440F0(void*);   // 0x00000001407440F0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409D4AC0_Forward(UNIT*, int, void*, int);   // 0x00000001409D4AC0
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetClassIdFromSkillId(unsigned char, int);   // 0x00000001409D7680
bool sub_00000001409DC850(int);   // 0x00000001409DC850
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
void sub_00000001415DA280(Object_1415DA280*);   // 0x00000001415DA280
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10

// 0x000000014073F310
void sub_000000014073F310(Object_14073F310_1* pArg1)
{
    int nLocal1 = sub_0000000140741EE0();
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14073F310*)GetGlobalInitParams())->n9CF;
    if (pArg1->nB88 && pArg1->nB88 != 3)
    {
        if (!nLocal1 && !sub_00000001404037D0(3))
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1);
        }
        else
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1);
        }
        void* pLocal3 = 0;
        Object_14073F310_2 tLocal4;
        sub_000000014052F320(&tLocal4);
        void* pLocal5 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal5)
        {
            if (sub_0000000140336790())
            {
                sub_000000014051D4C0();
                bool nLocal6 = (sub_000000014051ED70() && sub_00000001405130C0((char*)sub_0000000140512880())) || pArg1->nD90;
                int nLocal7 = pArg1->nC18 + (nLocal6 ? 6 : 0);
                int nLocal8 = sub_00000001404D1570(nLocal7);
                int nLocal9 = sub_00000001404D1610(nLocal7);
                if (nLocal8 == 220 || nLocal8 == 219)
                {
                    nLocal8 = 359;
                }
                if (nLocal8 == -1)
                {
                    sub_0000000140740FA0((Object_140740FA0*)pArg1);
                    ((Interface_14073F310*)pArg1)->vf10(1);
                    sub_00000001415DA280((Object_1415DA280*)pArg1);
                    sub_0000000140530B20(&tLocal4);
                    return;
                }
                else
                {
                    if (sub_00000001409DC850(nLocal8))
                    {
                        sub_0000000140741020((Object_140741AD0*)pArg1, nLocal8);
                        ((Interface_14073F310*)pArg1)->vf10(1);
                        sub_00000001415DA280((Object_1415DA280*)pArg1);
                        sub_0000000140530B20(&tLocal4);
                        return;
                    }
                }
                pLocal3 = sub_00000001409D4A50(pLocal5, nLocal8, nLocal9);
                if (!pLocal3 || SkillsGetLevel((UNIT*)pLocal5, (Object_1409D5AE0*)pLocal3, 1, 0) <= 0)
                {
                    sub_0000000140528FD0(&tLocal4, &nLocal8);
                }
            }
            else
            {
                pLocal3 = pArg1->nB88 == 1 ? UNITS_GetLeftSkill(pLocal5) : UNITS_GetRightSkill(pLocal5);
            }
            sub_00000001407416D0(pArg1, pLocal5, (D2SkillStrc*)pLocal3);
            if (pLocal3 && SkillsGetLevel((UNIT*)pLocal5, (Object_1409D5AE0*)pLocal3, 1, 0) <= 0)
            {
                sub_00000001409D4AC0_Forward((UNIT*)pLocal5, sub_00000001409D54B0(pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp", 233), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp", 233);
                if (sub_0000000140741450((Object_140741450*)pArg1, 0, 0))
                {
                    sub_00000001409D52D0((UNIT*)pLocal5, 0, -1);
                    pLocal3 = UNITS_GetLeftSkill(pLocal5);
                }
                else
                {
                    sub_00000001409D53C0((UNIT*)pLocal5, 0, -1);
                    pLocal3 = UNITS_GetRightSkill(pLocal5);
                }
            }
        }
        sub_0000000140740770(pArg1, pLocal3, (unsigned char)sub_0000000140741450((Object_140741450*)pArg1, pLocal3, pArg1->nB88));
        if (sub_00000001407440D0(&tLocal4))
        {
            pArg1->nC08 = ((Object_14073F310_3*)sub_00000001407440F0(&tLocal4))->n00;
            sub_0000000140741A80((sub_00000001415FBD30_Object*)pArg1, SKILLS_GetClassIdFromSkillId(nLocal2, pArg1->nC08));
            D2SkillsTxt* pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, pArg1->nC08);
            if (pLocal10)
            {
                Object_14073F310_5* pLocal11 = (Object_14073F310_5*)sub_000000014038E6C0(nLocal2, pLocal10->n00);
                if (pLocal11)
                {
                    sub_0000000140741AD0((Object_140741AD0*)pArg1, (unsigned char)pLocal11->n06, pLocal11->n06 + 1);
                }
            }
        }
        sub_0000000140530B20(&tLocal4);
    }
    else
    {
        void* pLocal12 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal12)
        {
            void* pLocal13 = sub_00000001409D4A50(pLocal12, pArg1->nC08, pArg1->nC0C);
            if (pLocal13)
            {
                sub_00000001407416D0(pArg1, pLocal12, (D2SkillStrc*)pLocal13);
            }
        }
    }
    ((Interface_14073F310*)pArg1)->vf10(pArg1->nC08 == -1 && pArg1->nC18 == -1 ? false : true);
    sub_00000001415DA280((Object_1415DA280*)pArg1);
}

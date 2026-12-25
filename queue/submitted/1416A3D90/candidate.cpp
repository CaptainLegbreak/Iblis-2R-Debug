// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14033A3B0;
struct Object_140384160;
struct Object_1407447A0;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct Object_1416A5770;
struct Object_1416A5840;
struct Object_1416A58C0;
struct Object_1416A5970;
struct Object_142A47E70;
struct Setting_140451D80;
struct Object_1416A3D90;
struct Object_1416A3D90_1;
struct Object_1416A3D90_2;
struct Object_1416A3D90_3;
struct Object_1416A3D90_4;
struct Object_1416A3D90_5;
struct Object_1416A3D90_6;
struct Object_1416A3D90_7;
struct Object_1416A3D90
{
    void* _unk0x00[2];
};
struct Object_1416A3D90_1
{
    char _unk0x00[0x8C];
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xF];
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x13B];
    int n1FC;                           // 0x1FC
    unsigned char n200;                 // 0x200
    char _unk0x201[0x22F];
    unsigned char n430;                 // 0x430
    char _unk0x431[0x230];
    unsigned char n661;                 // 0x661
};
struct Object_1416A3D90_2
{
    void* p00;                          // 0x00
};
struct Object_1416A3D90_3
{
    float f00;                          // 0x00
};
struct Object_1416A3D90_4
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1416A3D90_5
{
    void* _unk0x00[2];
};
struct Object_1416A3D90_6
{
    void* _unk0x00[2];
};
struct Object_1416A3D90_7
{
    void* _unk0x00[2];
};
struct Interface_1416A3D90
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1416A3D90_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000145FC3841[];   // 0x0000000145FC3841
extern char g_0000000145FC3842[];   // 0x0000000145FC3842
extern char g_0000000145FC3F90[];   // 0x0000000145FC3F90
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140396220(void*);   // 0x0000000140396220
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014040F370(void*);   // 0x000000014040F370
Setting_140451D80& sub_0000000140451D80();   // 0x0000000140451D80
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
float sub_000000014068DB60(float, float, float);   // 0x000000014068DB60
bool sub_00000001406B2920(void*);   // 0x00000001406B2920
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void* sub_00000001408C2700(void*);   // 0x00000001408C2700
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
bool sub_000000014103CB00(float);   // 0x000000014103CB00
int sub_000000014103D140();   // 0x000000014103D140
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001416A5770(Object_1416A5770*);   // 0x00000001416A5770
void sub_00000001416A5840(Object_1416A5840*);   // 0x00000001416A5840
bool sub_00000001416A58C0(Object_1416A58C0*);   // 0x00000001416A58C0
void sub_00000001416A5970(Object_1416A5970*, unsigned char);   // 0x00000001416A5970
void* sub_00000001416A6A40(void*, void*);   // 0x00000001416A6A40
void* sub_00000001416A7910(void*);   // 0x00000001416A7910
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
int sub_0000000143701630();   // 0x0000000143701630
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

namespace MoviePlayerWidget { void Update(Object_1416A3D90_1* pArg1); }
// 0x00000001416A3D90
void MoviePlayerWidget::Update(Object_1416A3D90_1* pArg1)
{
    Object_1416A3D90 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FC3F90, 1);
    if (pArg1->n90)
    {
        if (sub_00000001416A58C0((Object_1416A58C0*)pArg1))
        {
            sub_00000001416A5840((Object_1416A5840*)pArg1);
        }
        if (sub_00000001406B2920(&pArg1->nA8) && pArg1->n1FC > 0)
        {
            void* pLocal2 = (void*)TIME_GetNanoseconds();
            void* pLocal3 = ((Object_1416A3D90_2*)sub_00000001408C2700(&pArg1->nA8))->p00;
            void* pLocal4 = pLocal2;
            void* pLocal5 = sub_000000014037A6E0(pLocal4, pLocal3);
            if ((long long)sub_0000000140396220(pLocal5) >= (long long)pArg1->n1FC)
            {
                sub_00000001416A5970((Object_1416A5970*)pArg1, 0);
            }
        }
        sub_0000000140535F70(pArg1->n661);
        float fLocal6 = 1.0f;
        if (pArg1->n8C)
        {
            float fLocal7 = 1.0f;
            float fLocal8 = 0.0f;
            float fLocal9 = sub_000000014068DB60(1.0f, 0.0f, (float)(unsigned int)(sub_0000000143701630() - pArg1->n8C) / 250.0f);
            fLocal6 = ((Object_1416A3D90_3*)sub_0000000140539080(&fLocal9, &fLocal8, &fLocal7))->f00;
        }
        pArg1->n90 = PrismCutsceneIsPlaying() && sub_000000014103CB00(fLocal6) ? 1 : 0;
        if (!pArg1->n90 || 0.00999999978f > fLocal6)
        {
            sub_00000001416A5770((Object_1416A5770*)pArg1);
        }
        if (sub_0000000142A47E70((Object_142A47E70*)&sub_0000000140451D80()))
        {
            if (pArg1->nB8 >= 0 && (void*)(long long)pArg1->nB8 < sub_00000001416A7910(&pArg1->nC0))
            {
                void* pLocal10 = &pArg1->nC0;
                Object_1416A3D90_4* pLocal11 = (Object_1416A3D90_4*)sub_00000001416A6A40(pLocal10, (void*)(long long)pArg1->nB8);
                unsigned int nLocal12 = sub_000000014103D140();
                if (nLocal12 >= pLocal11->n04)
                {
                    if (nLocal12 <= pLocal11->n08)
                    {
                        void* pLocal13 = &pArg1->n200;
                        void* pLocal14 = &pLocal11->n10;
                        Object_1416A3D90_5 tLocal15;
                        ((sub_00000001403C03E0_Pair*)pLocal14)->Make(&tLocal15);
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal15);
                    }
                    else
                    {
                        ++pArg1->nB8;
                    }
                }
                else
                {
                    if (!sub_00000001403975D0(sub_00000001407447A0((Object_1407447A0*)(&pArg1->n200))))
                    {
                        void* pLocal16 = &pArg1->n200;
                        Object_1416A3D90_6 tLocal17;
                        from_c_str((Object_140384160*)(&tLocal17), g_0000000145FC3841);
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal16, &tLocal17);
                    }
                }
            }
            else
            {
                if (!sub_00000001403975D0(sub_00000001407447A0((Object_1407447A0*)(&pArg1->n200))))
                {
                    void* pLocal18 = &pArg1->n200;
                    Object_1416A3D90_7 tLocal19;
                    from_c_str((Object_140384160*)(&tLocal19), g_0000000145FC3842);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal18, &tLocal19);
                }
            }
            ((Interface_1416A3D90*)(&pArg1->n200))->vf2();
        }
        if (sub_000000014040F370(&pArg1->n430))
        {
            ((Interface_1416A3D90_1*)(&pArg1->n430))->vf2();
        }
        Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    }
    sub_000000014033AAB0(&tLocal1);
}

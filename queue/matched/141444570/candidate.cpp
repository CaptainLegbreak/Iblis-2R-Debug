// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct AnimationAsset;
struct Object_1413AD7B0;
struct Object_14144ED20_1;
struct Object_14144F2A0;
struct Object_142E89340;
struct Object_142EB54C0;
struct Object_142EB5540;
struct Object_143005E60;
struct Result_1412C7770;
struct Vector_1401766B0;
struct Object_141444570;
struct Object_141444570_1;
struct Object_141444570_2;
struct Object_141444570_3;
struct Object_141444570_4;
struct Object_141444570_3;
struct Object_141444570_6;
struct Object_141444570_6;
struct Object_141444570_6;
struct Object_141444570_6;
struct Object_141444570_6;
struct Object_141444570_6;
struct Object_141444570_12;
struct Object_141444570_6;
struct Object_141444570_6;
struct Object_141444570_15;
struct Result_1412C7770
{
    ~Result_1412C7770();   // 0x00000001412C7770
    // iblis: differs a destructor
    void* _unk0x00[1];
};
struct Object_141444570
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x107];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xB];
    float f11C;                         // 0x11C
    float f120;                         // 0x120
    float f124;                         // 0x124
    float f128;                         // 0x128
    float f12C;                         // 0x12C
    char _unk0x130[0x4];
    float f134;                         // 0x134
    float f138;                         // 0x138
    char _unk0x13C[0x4];
    unsigned char n140;                 // 0x140
};
struct Object_141444570_1
{
    void* _unk0x00[2];
};
struct Object_141444570_2
{
    void* _unk0x00[3];
};
struct Object_141444570_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7F];
};
struct Object_141444570_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141444570_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
};
struct Object_141444570_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_141444570_15
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

struct Class_1413AD7B0
{
    Result_1412C7770 sub_00000001413AD7B0();   // 0x00000001413AD7B0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct sub_00000001413AD7B0_Value
{
    ~sub_00000001413AD7B0_Value();   // 0x00000001412C7770
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
Object_141444570_6 sub_00000001406E6BF0(void*, float);   // 0x00000001406E6BF0
// iblis: differs it hands back a struct
int sub_000000014073A940(float*);   // 0x000000014073A940
bool sub_00000001409F19C0(float, float, float);   // 0x00000001409F19C0
float sub_00000001409F1D60(float, float, float, float, float);   // 0x00000001409F1D60
float sub_0000000140A69DF0(float*, float*, float*, float, float);   // 0x0000000140A69DF0
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
Object_141444570_6 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_00000001412AEBD0(void*, void*);   // 0x00000001412AEBD0
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141384540(void*);   // 0x0000000141384540
void* sub_0000000141384750(void*);   // 0x0000000141384750
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
void sub_000000014143C830(void*, void*);   // 0x000000014143C830
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
void* sub_000000014143F470(void*, void*);   // 0x000000014143F470
float sub_00000001414453F0(void*, void*);   // 0x00000001414453F0
bool sub_000000014144AF20(void*, void*);   // 0x000000014144AF20
bool sub_000000014144AFC0(void*, void*);   // 0x000000014144AFC0
bool sub_000000014144B020(void*, void*);   // 0x000000014144B020
void sub_000000014144DA60(void*, void*, void*, void*);   // 0x000000014144DA60
void sub_000000014144ED20(Object_14144ED20_1*);   // 0x000000014144ED20
void* sub_000000014144F0F0(void*);   // 0x000000014144F0F0
void sub_000000014144F2A0(Object_14144F2A0*);   // 0x000000014144F2A0
bool sub_0000000141450AE0(void*);   // 0x0000000141450AE0
void* sub_0000000141450FA0(void*);   // 0x0000000141450FA0
void* sub_0000000141451010(void*, void*);   // 0x0000000141451010
float sub_00000001419EA920();   // 0x00000001419EA920
void* sub_0000000142E89340(Object_142E89340*, void*);   // 0x0000000142E89340
void sub_0000000142EB4EF0(void*, void*, void*, void*, float, int, float, float, unsigned char);   // 0x0000000142EB4EF0
float sub_0000000142EB5490(void*);   // 0x0000000142EB5490
void sub_0000000142EB54C0(Object_142EB54C0*, float);   // 0x0000000142EB54C0
float sub_0000000142EB5540(Object_142EB5540*);   // 0x0000000142EB5540
void* sub_0000000142FC26B0(void*, int);   // 0x0000000142FC26B0
void* GetAnimation(AnimationAsset*, void*);   // 0x0000000142FFABC0
void sub_0000000143002200(void*, void*, void*, void*, float);   // 0x0000000143002200
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143005E30(void***);   // 0x0000000143005E30
float sub_0000000143005E60(Object_143005E60**);   // 0x0000000143005E60
bool sub_0000000143006080(void*, void*, void*, float, void*);   // 0x0000000143006080
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

extern Object_141444570_6 g_0000000145EC6CE8;   // 0x0000000145EC6CE8

// 0x0000000141444570
void sub_0000000141444570(Object_141444570* pArg1, void* pArg2, void* pArg3, int nArg4, Object_141444570_15* pArg5, float fArg6)
{
    void* animController = sub_0000000142E89340((Object_142E89340*)pArg3, &pArg1->n04);
#line 1155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT_TEXT(animController, "animController != nullptr");
    void* pLocal2 = &pArg1->n140;
    Object_141444570_1 tLocal3;
    sub_0000000141451010(pLocal2, &tLocal3);
#line 1158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT_TEXT(sub_000000014144B020(&tLocal3, 0), "stateRef != nullptr");
    void* pLocal4 = sub_0000000141384540(&tLocal3);
    void* pLocal5 = sub_0000000142FC26B0(pLocal4, nArg4);
    Object_141444570_2 tLocal6;
    sub_000000014144DA60(&tLocal6, &animController, pArg2, pArg1);
    if (sub_0000000141450AE0(pLocal5))
    {
        sub_000000014144ED20((Object_14144ED20_1*)(&tLocal6));
    }
    else
    {
        void* pLocal7;
        sub_00000001412AEBD0(&pLocal7, sub_0000000141450FA0(pLocal5));
        Object_141444570_3 tLocal8;
        tLocal8 = *(Object_141444570_3*)(&((Object_141444570_4*)sub_0000000141450FA0(pLocal5))->n08);
        if (sub_000000014144AF20(&pLocal7, 0))
        {
            sub_000000014144ED20((Object_14144ED20_1*)(&tLocal6));
        }
        else
        {
            if (sub_00000001413AE720(sub_0000000141384750(&pLocal7)) && sub_000000014144AFC0(&pLocal7, (void*)&(const Result_1412C7770&)((Class_1413AD7B0*)animController)->sub_00000001413AD7B0()))
            {
                void* pLocal9 = sub_0000000141384750(&pLocal7);
                void* pLocal10 = GetAnimation((AnimationAsset*)pLocal9, &tLocal8);
                if (pLocal10)
                {
                    void* pLocal11 = sub_0000000141384520(pArg2);
                    void* pLocal12;
                    sub_000000014143F470(pLocal11, &pLocal12);
                    void* pLocal13 = sub_000000014144F0F0(sub_000000014143DE40(&pLocal12));
                    Object_141444570_6 tLocal14;
                    tLocal14 = g_0000000145EC6CE8;
                    Object_141444570_6 tLocal15;
                    tLocal15 = g_0000000145EC6CE8;
                    Object_141444570_6 tLocal16;
                    tLocal16 = g_0000000145EC6CE8;
                    unsigned char nLocal17 = (unsigned char)sub_0000000143006080(pLocal10, pLocal13, pArg5, 0.0f, &tLocal14);
                    sub_0000000143006080(pLocal10, pLocal13, pArg5, sub_0000000143005E60((Object_143005E60**)pLocal10) * 0.5f, &tLocal15);
                    sub_0000000143006080(pLocal10, pLocal13, pArg5, sub_0000000143005E60((Object_143005E60**)pLocal10), &tLocal16);
                    if (false)
                    {
                        sub_0000000140BBFFF0(&nLocal17);
                    }
                    Object_141444570_6 tLocal18 = sub_00000001406E6BF0((void*)&(const Object_141444570_6&)sub_000000014106B7E0(&tLocal14, &tLocal15), 2.0f);
                    Object_141444570_6 tLocal19 = sub_00000001406E6BF0((void*)&(const Object_141444570_6&)sub_000000014106B7E0(&tLocal18, (void*)&(const Object_141444570_6&)sub_00000001406E6BF0((void*)&(const Object_141444570_6&)sub_000000014106B7E0(&tLocal16, &tLocal15), 2.0f)), 2.0f);
                    Object_141444570_12 tLocal20;
                    tLocal20.f00 = tLocal19.f00;
                    tLocal20.f04 = tLocal19.f04;
                    tLocal20.f08 = 0.0f;
                    *(Object_141444570_6*)(&pArg1->n110) = *(Object_141444570_6*)(&tLocal20);
                    pArg1->f11C = sub_00000001414453F0(pArg1, &tLocal14);
                    pArg1->f120 = sub_00000001414453F0(pArg1, &tLocal15);
                    pArg1->f124 = sub_00000001414453F0(pArg1, &tLocal16);
                    pArg1->f128 = 0.0f;
                    pArg1->f12C = 1.0f;
                    float fLocal21 = pArg1->f11C - pArg1->f120;
                    int nLocal22 = sub_000000014073A940(&fLocal21);
                    float fLocal23 = pArg1->f124 - pArg1->f120;
                    int nLocal24;
                    if (nLocal22 == (nLocal24 = sub_000000014073A940(&fLocal23)))
                    {
                        Object_141444570_6 tLocal25;
                        tLocal25 = g_0000000145EC6CE8;
                        Object_141444570_6 tLocal26;
                        tLocal26 = g_0000000145EC6CE8;
                        sub_0000000143006080(pLocal10, pLocal13, pArg5, sub_0000000143005E60((Object_143005E60**)pLocal10) * 0.0500000007f, &tLocal25);
                        sub_0000000143006080(pLocal10, pLocal13, pArg5, sub_0000000143005E60((Object_143005E60**)pLocal10) * 0.949999988f, &tLocal26);
                        float fLocal27 = sub_00000001414453F0(pArg1, &tLocal25);
                        float fLocal28 = sub_00000001414453F0(pArg1, &tLocal26);
                        float fLocal29 = pArg1->f11C - fLocal27;
                        int nLocal30 = sub_000000014073A940(&fLocal29);
                        float fLocal31 = pArg1->f124 - fLocal28;
                        int nLocal32 = sub_000000014073A940(&fLocal31);
                        if (nLocal22 != nLocal30)
                        {
                            pArg1->f11C -= (float)nLocal22 * 2.0f * 3.14159274f;
                        }
                        if (nLocal24 != nLocal32)
                        {
                            pArg1->f124 -= (float)nLocal24 * 2.0f * 3.14159274f;
                        }
                    }
                    if (pArg1->f11C > pArg1->f124)
                    {
                        sub_000000014143C830(&pArg1->f11C, &pArg1->f124);
                        sub_000000014143C830(&pArg1->f128, &pArg1->f12C);
                    }
                    sub_000000014144F2A0((Object_14144F2A0*)pArg1);
                    pArg1->f138 = 0.0f;
                    if (!nLocal17)
                    {
                        void* pLocal33 = c_str(sub_0000000141119B50(sub_000000014143DE40(&pLocal12)));
                        void* pLocal34 = sub_0000000143005E30((void***)pLocal10);
                        LogWrite("AimLayers", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 0x504, "Unable to evaluate aim location track '%s' in animation '%s' for aim layer '%s'. Will not be able to correctly align to targets for skeleton '%s'.", &pArg5->n04, pLocal34, &pArg1->n08, pLocal33);
                    }
                    else
                    {
                        if (sub_00000001409F19C0(pArg1->f120, pArg1->f11C, 1.1920929e-07f) && sub_00000001409F19C0(pArg1->f120, pArg1->f124, 1.1920929e-07f))
                        {
                            void* pLocal35 = c_str(sub_0000000141119B50(sub_000000014143DE40(&pLocal12)));
                            void* pLocal36 = sub_0000000143005E30((void***)pLocal10);
                            LogWrite("AimLayers", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 0x50E, "All aim positions are equal for aim location track '%s' in animation '%s' for aim layer '%s'. Move the aim positions or no motion will occur for skeleton '%s'.", &pArg5->n04, pLocal36, &pArg1->n08, pLocal35);
                        }
                    }
                    void* pLocal37 = sub_0000000141384520(pArg2);
                    void* pLocal39;
                    void* pLocal38 = &pLocal39;
                    void* pLocal40 = sub_00000001412AEBD0(pLocal38, &pLocal7);
                    sub_0000000143002200(pLocal37, &pArg1->n04, pLocal40, &tLocal8, 0.5f);
                    sub_0000000142EB4EF0(animController, pArg2, &pLocal7, &tLocal8, 0.0f, 1, 0.0f, 0.5f, 0);
                    sub_00000001412C77D0(&pLocal12);
                }
                else
                {
                    void* pLocal41 = sub_0000000141384520(pArg2);
                    void* pLocal42;
                    LogWrite("AimLayers", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 0x51F, "Unable to find target animation '%s' used for aim layer '%s'. Will not be able to perform lookats for this aim layer for skeleton '%s'.", &tLocal8.n04, &pArg1->n08, c_str(sub_0000000141119B50(sub_000000014143DE40(sub_000000014143F470(pLocal41, &pLocal42)))));
                    sub_00000001412C77D0(&pLocal42);
                }
            }
        }
        ((sub_00000001413AD7B0_Value*)(&pLocal7))->sub_00000001413AD7B0_Value::~sub_00000001413AD7B0_Value();
    }
    if (sub_0000000142EB5540((Object_142EB5540*)animController) > 0.0f)
    {
        float fLocal43 = 0.5f;
        if (pArg1->f120 >= pArg1->f134)
        {
            if (!sub_00000001409F19C0(pArg1->f120, pArg1->f11C, 1.1920929e-07f))
            {
                fLocal43 = sub_00000001409F1D60(pArg1->f134, pArg1->f120, pArg1->f11C, 0.5f, pArg1->f128);
            }
        }
        else
        {
            if (!sub_00000001409F19C0(pArg1->f120, pArg1->f124, 1.1920929e-07f))
            {
                fLocal43 = sub_00000001409F1D60(pArg1->f134, pArg1->f120, pArg1->f124, 0.5f, pArg1->f12C);
            }
        }
        float fLocal44 = sub_0000000142EB5490(animController) / sub_0000000142EB5540((Object_142EB5540*)animController);
        float fLocal45 = sub_0000000140A69DF0(&fLocal44, &fLocal43, &pArg1->f138, fArg6, sub_00000001419EA920()) * sub_0000000142EB5540((Object_142EB5540*)animController);
        sub_0000000142EB54C0((Object_142EB54C0*)animController, fLocal45);
    }
    Release_1401766B0((Vector_1401766B0*)(&tLocal3));
}

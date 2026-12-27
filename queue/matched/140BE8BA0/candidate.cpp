// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140396180;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140508E30;
struct Object_1409E8EF0;
struct UNIT;
struct Object_140BE8BA0;
struct Object_140BE8BA0_1;
struct Object_140BE8BA0_3;
struct Object_140BE8BA0_4;
struct Object_140BE8BA0_5;
struct Object_140BE8BA0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140BE8BA0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140BE8BA0_3
{
    int _unk0x00[1];
};
struct D2DynamicPathStrc
{
    char _unk0x00[0xC8];
    Object_140BE8BA0_3 aC8[1];
};
struct Object_140BE8BA0_4
{
    unsigned int n00;                   // 0x00
};
struct Object_140BE8BA0_5
{
    unsigned int n00;                   // 0x00
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
int sub_00000001409E88A0(D2DynamicPathStrc*);   // 0x00000001409E88A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409EAE00();   // 0x00000001409EAE00
void sub_00000001409EAED0(D2DynamicPathStrc*, Object_140508DE0*, float);   // 0x00000001409EAED0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UnitUpdateAnimRateAndVel(UNIT*, void*, int);   // 0x00000001409FA190
bool sub_0000000140AD4470(UNIT*, unsigned int, Object_140396180*, Object_140396180*, void**);   // 0x0000000140AD4470
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
void sub_0000000140BE8880(D2GameStrc*, UNIT*, int);   // 0x0000000140BE8880
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140CCC1A0(UNIT*, unsigned short, unsigned short);   // 0x0000000140CCC1A0

// 0x0000000140BE8BA0
void sub_0000000140BE8BA0(void* ptGame, void* pArg2, int nArg3, void* pArg4, float fArg5, unsigned short nArg6, unsigned short nArg7)
{
#line 541 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    Object_140BE8BA0 tLocal1;
    tLocal1.n00 = nArg6;
    tLocal1.n02 = nArg7;
    Object_140BE8BA0_1 tLocal4;
    void* pLocal3;
    unsigned char nLocal2 = (unsigned char)sub_0000000140AD4470((UNIT*)pArg2, *(int*)((char*)&tLocal1 + 0), (Object_140396180*)pArg4, (Object_140396180*)(&pLocal3), (void**)(&tLocal4));
    D2DynamicPathStrc* pLocal5 = (D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg2);
    sub_00000001409E8EF0((Object_1409E8EF0*)pLocal5, (int)tLocal4.f00, (int)tLocal4.f04);
    if (nLocal2)
    {
        sub_00000001409E9480((D2DynamicPathStrc*)pLocal5, 17);
        sub_00000001409EAED0((D2DynamicPathStrc*)pLocal5, (Object_140508DE0*)(&pLocal3), fArg5);
    }
    else
    {
        sub_00000001409E9480((D2DynamicPathStrc*)pLocal5, sub_00000001409EAE00());
    }
    UnitUpdateAnimRateAndVel((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 561);
    sub_0000000140BE8880((D2GameStrc*)ptGame, (UNIT*)pArg2, nArg3);
    void* pLocal6 = UnitGetClient((UNIT*)pArg2);
    if (pLocal6 && !nLocal2)
    {
        int nLocal7 = sub_00000001409E8CC0(pLocal5);
        Object_140BE8BA0_5* pLocal8 = (Object_140BE8BA0_5*)(sub_00000001409E88A0((D2DynamicPathStrc*)pLocal5) > 0 ? (void*)(&pLocal5->aC8[sub_00000001409E88A0((D2DynamicPathStrc*)pLocal5) - 1]) : (void*)(&nLocal7));
        Object_140BE8BA0_4 tLocal9;
        tLocal9.n00 = pLocal8->n00;
        void* pLocal10 = sub_0000000140B085C0(tLocal9.n00);
        void* pLocal11 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal4), (Object_140388C40_2*)(&pLocal10));
        float fLocal12 = 4.0f;
        bool nLocal13 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal11), (Object_140508DE0_1*)pArg4) > 0.0f;
        bool nLocal14 = sub_0000000140508E30((Object_140508E30*)(&pLocal11)) > 4.0f && nLocal13;
        if (nLocal14)
        {
            sub_0000000140CCC1A0((UNIT*)pArg2, *(unsigned short*)((char*)&tLocal9 + 0), *(unsigned short*)((char*)&tLocal9 + 2));
        }
    }
}

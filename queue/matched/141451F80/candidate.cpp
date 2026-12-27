// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403F5630;
struct Object_14046CED0_1;
struct Object_1406EA920;
struct Object_141019810;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_141028450;
struct Object_141108F50;
struct Object_141119C00;
struct Object_141420420;
struct Object_14143FC70_2;
struct Object_141456BA0;
struct Object_141456BA0_1;
struct Object_141457820;
struct Object_141457880;
struct Object_141457930;
struct Object_141457950;
struct Object_141457970;
struct Object_141457990;
struct Object_1414579B0;
struct Object_1414579D0;
struct Object_1414579F0;
struct Object_141457A10;
struct Object_141457B90;
struct Object_141458840;
struct Object_141458F30;
struct Object_142E6DFD0;
struct Object_142E6DFD0_1;
struct Object_142E6E190;
struct Object_142E6E630;
struct Object_142E6F540;
struct Object_142E6F760;
struct UNIT;
struct sub_0000000142E6F140_Object;
struct Object_141451F80;
struct Object_141451F80_1;
struct Object_141451F80_2;
struct Object_141451F80_3;
struct Object_141451F80_2;
struct Object_141451F80_2;
struct Object_141451F80_6;
struct Object_141451F80_7;
struct Object_141451F80_2;
struct Object_141451F80_9;
struct Object_141451F80_10;
struct Object_141451F80_2;
struct Object_141451F80_2;
struct Object_141451F80_2;
struct Object_141451F80_14;
struct Object_141451F80_15;
struct Object_141451F80_16;
struct Object_141451F80
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    char _unk0x20[0x8];
    unsigned char n28;                  // 0x28
};
struct Object_141451F80_1
{
    float f00;                          // 0x00
};
struct Object_141451F80_2
{
    int _unk0x00[3];
};
struct Object_141451F80_3
{
    int _unk0x00[3];
};
struct Object_141451F80_6
{
    void* _unk0x00[2];
};
struct Object_141451F80_7
{
    void* _unk0x00[2];
};
struct Object_141451F80_9
{
    long long _unk0x00[2];
};
struct Object_141451F80_10
{
    long long _unk0x00[2];
};
struct Object_141451F80_14
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB];
    int n8C;                            // 0x8C
    float f90;                          // 0x90
};
struct Object_141451F80_15
{
    long long _unk0x00[8];
};
struct Object_141451F80_16
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

struct Result_141456A20
{
    ~Result_141456A20();   // 0x0000000141456A20
    void* _unk0x00[1];
};
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
Object_141451F80_2 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
// iblis: differs the types here are placeholders, and the code is the same
float sub_00000001406EA920(Object_1406EA920*);   // 0x00000001406EA920
void* sub_0000000141019810(Object_141019810*, void*);   // 0x0000000141019810
Object_141451F80_2 sub_000000014101FBF0(Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
// iblis: differs it hands back a struct
void* sub_0000000141028450(void**, Object_141028450*);   // 0x0000000141028450
void* sub_0000000141029910(void*, void*);   // 0x0000000141029910
Object_141451F80_2 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
void sub_00000001410CA2A0(void*, void*, void*, int);   // 0x00000001410CA2A0
void* sub_0000000141108F50(Object_141108F50*);   // 0x0000000141108F50
int sub_0000000141119AD0(void*);   // 0x0000000141119AD0
float sub_0000000141119C00(Object_141119C00*);   // 0x0000000141119C00
void* sub_0000000141420420(Object_141420420*);   // 0x0000000141420420
Object_141451F80_2 sub_0000000141420670(void*, void*, unsigned char);   // 0x0000000141420670
// iblis: differs it hands back a struct
Object_141451F80_2 sub_000000014143FC70(Object_14143FC70_2*);   // 0x000000014143FC70
// iblis: differs it hands back a struct
void* sub_0000000141452B80(void*, void*, void*);   // 0x0000000141452B80
void sub_0000000141453030(void*, Object_1403F5630*);   // 0x0000000141453030
void* sub_0000000141456BA0(Object_141456BA0*, Object_141456BA0_1*);   // 0x0000000141456BA0
bool sub_0000000141457820(Object_141457820*);   // 0x0000000141457820
bool sub_0000000141457880(Object_141457880*);   // 0x0000000141457880
float sub_0000000141457930(Object_141457930*);   // 0x0000000141457930
float sub_0000000141457950(Object_141457950*);   // 0x0000000141457950
bool sub_0000000141457970(Object_141457970*);   // 0x0000000141457970
float sub_0000000141457990(Object_141457990*);   // 0x0000000141457990
float sub_00000001414579B0(Object_1414579B0*);   // 0x00000001414579B0
float sub_00000001414579D0(Object_1414579D0*);   // 0x00000001414579D0
float sub_00000001414579F0(Object_1414579F0*);   // 0x00000001414579F0
void* sub_0000000141457A10(Object_141457A10*, void*);   // 0x0000000141457A10
void sub_0000000141457B30(float*, float);   // 0x0000000141457B30
void sub_0000000141457B90(Object_141457B90*, void*);   // 0x0000000141457B90
bool sub_0000000141458840(Object_141458840*);   // 0x0000000141458840
void* sub_0000000141458D90(void*);   // 0x0000000141458D90
void* sub_0000000141458F30(Object_141458F30*);   // 0x0000000141458F30
bool sub_000000014158F0F0();   // 0x000000014158F0F0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void* sub_0000000142B83B20(void*);   // 0x0000000142B83B20
void sub_0000000142E6DFD0(Object_142E6DFD0*, Object_142E6DFD0_1*);   // 0x0000000142E6DFD0
void sub_0000000142E6E190(Object_142E6E190*, float);   // 0x0000000142E6E190
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void* sub_0000000142E6E630(Object_142E6E630*);   // 0x0000000142E6E630
float sub_0000000142E6F0E0(float);   // 0x0000000142E6F0E0
float sub_0000000142E6F540(Object_142E6F540*, float);   // 0x0000000142E6F540
void sub_0000000142E6F760(Object_142E6F760*, float);   // 0x0000000142E6F760

extern Object_141451F80_2 g_0000000145ECC118;   // 0x0000000145ECC118
extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141451F80
void sub_0000000141451F80(Object_141451F80* pArg1, float fArg2)
{
    float fLocal1 = 0.0399999991f;
    pArg1->f18 = ((Object_141451F80_1*)sub_00000001405EDAB0(&fArg2, &fLocal1))->f00;
    void* pLocal2 = sub_0000000142B83AE0(sub_0000000142B78350());
    if (pLocal2)
    {
        if (sub_0000000142B837F0(sub_0000000142B78350()) == pLocal2 && !sub_0000000141457880((Object_141457880*)sub_0000000142B78350()))
        {
            if (sub_0000000140336690())
            {
                void* pLocal3 = &pArg1->n28;
                sub_0000000141457B30((float*)pLocal3, sub_00000001414579F0((Object_1414579F0*)sub_000000014051D4C0()));
            }
            void* pLocal4 = &pArg1->n28;
            sub_0000000142E6F760((Object_142E6F760*)pLocal4, pArg1->f18);
            void* pLocal5 = &pArg1->n28;
            sub_0000000142E6E190((Object_142E6E190*)pLocal2, sub_0000000142E6F0E0(sub_0000000142E6F540((Object_142E6F540*)pLocal5, 400.0f)));
        }
        Object_141451F80_3 tLocal6;
        *(Object_141451F80_2*)(&pArg1->n0C) = *(Object_141451F80_2*)sub_0000000141452B80(pArg1, &tLocal6, pLocal2);
        sub_0000000141453030(pArg1, (Object_1403F5630*)pLocal2);
        void* pLocal7 = sub_00000001416F73F0(EntitySystem::GetInstance());
        Object_141451F80_2 tLocal8;
        tLocal8 = g_0000000145ECC118;
        Object_141451F80_2 tLocal9;
        tLocal9 = g_0000000145ECC118;
        void* pLocal10;
        sub_0000000141019810((Object_141019810*)pLocal7, &pLocal10);
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\camera_translation.cpp"
        D2_ASSERT_TEXT(sub_0000000141458D90(&pLocal10) <= (void*)1, "controlView.size() <= 1");
        void* pLocal11 = sub_000000014039CEC0(sub_0000000140367E00());
        Object_141451F80_6 tLocal13;
        void* pLocal12 = sub_0000000141028450(&pLocal10, (Object_141028450*)(&tLocal13));
        Object_141451F80_7 tLocal15;
        void* pLocal14 = sub_0000000141029910(&pLocal10, &tLocal15);
        if (sub_00000001406E5890(pLocal12, pLocal14) && pLocal11)
        {
            void* pLocal16 = sub_0000000141420420((Object_141420420*)pLocal11);
            tLocal9 = sub_0000000141420670(pLocal16, pLocal11, 0);
            if (sub_0000000140336790() && sub_0000000141457970((Object_141457970*)sub_000000014051D4C0()) && !sub_000000014158F0F0())
            {
                Object_141451F80_2 tLocal17;
                tLocal17 = g_0000000145ECC118;
                Object_141451F80_9 tLocal19;
                unsigned char nLocal18 = (unsigned char)sub_0000000141458840((Object_141458840*)sub_0000000141457A10((Object_141457A10*)pLocal2, &tLocal19));
                ((Result_141456A20*)(&tLocal19))->Result_141456A20::~Result_141456A20();
                if (nLocal18)
                {
                    Object_141451F80_10 tLocal20;
                    tLocal17 = *(Object_141451F80_2*)sub_0000000141458F30((Object_141458F30*)sub_0000000141457A10((Object_141457A10*)pLocal2, &tLocal20));
                    ((Result_141456A20*)(&tLocal20))->Result_141456A20::~Result_141456A20();
                }
                Object_141451F80_2 tLocal21;
                tLocal21 = g_0000000145ECC118;
                float fLocal22 = sub_00000001406EA920((Object_1406EA920*)&(const Object_141451F80_2&)sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal9), (Object_14101FBF0_2*)(&tLocal17)));
                if (fLocal22 > sub_0000000141457930((Object_141457930*)sub_000000014051D4C0()) || 1.1920929e-07f > fLocal22)
                {
                    tLocal21 = tLocal9;
                    pArg1->f1C = 0.0f;
                }
                else
                {
                    Object_141451F80_2 tLocal23 = sub_000000014143FC70((Object_14143FC70_2*)&(const Object_141451F80_2&)sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal9), (Object_14101FBF0_2*)(&tLocal17)));
                    Object_141451F80_2 tLocal24 = sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal17), (Object_14101FBF0_2*)(&tLocal9));
                    float fLocal25 = -sub_0000000141457990((Object_141457990*)sub_000000014051D4C0()) * sub_00000001406EA920((Object_1406EA920*)(&tLocal24));
                    float fLocal26 = sub_00000001414579B0((Object_1414579B0*)sub_000000014051D4C0()) * pArg1->f1C;
                    float fLocal27 = (fLocal25 - fLocal26) / sub_0000000141457950((Object_141457950*)sub_000000014051D4C0());
                    pArg1->f1C += fLocal27 * pArg1->f18;
                    tLocal21 = sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal17), (Object_14101FBF0_2*)&(const Object_141451F80_2&)sub_000000014046CED0((Object_14046CED0_1*)(&tLocal23), pArg1->f1C * pArg1->f18));
                    float fLocal28 = sub_00000001414579D0((Object_1414579D0*)sub_000000014051D4C0());
                    if (sub_00000001406EA920((Object_1406EA920*)&(const Object_141451F80_2&)sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal21), (Object_14101FBF0_2*)(&tLocal9))) > fLocal28)
                    {
                        tLocal21 = sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal9), (Object_14101FBF0_2*)&(const Object_141451F80_2&)sub_000000014046CED0((Object_14046CED0_1*)(&tLocal23), fLocal28));
                    }
                }
                tLocal8 = tLocal21;
            }
            else
            {
                tLocal8 = tLocal9;
            }
            sub_0000000142E6DFD0((Object_142E6DFD0*)pLocal2, (Object_142E6DFD0_1*)&(const Object_141451F80_2&)sub_000000014106B7E0(&tLocal8, &pArg1->n0C));
            sub_0000000141457B90((Object_141457B90*)pLocal2, &tLocal8);
            void* pLocal29 = sub_0000000142B83B20(sub_0000000142B78350());
            if (pLocal29)
            {
                sub_0000000141456BA0((Object_141456BA0*)pLocal29, (Object_141456BA0_1*)pLocal2);
                sub_0000000142E6DFD0((Object_142E6DFD0*)pLocal29, (Object_142E6DFD0_1*)&(const Object_141451F80_2&)sub_000000014106B7E0(&tLocal9, &pArg1->n0C));
                sub_0000000141457B90((Object_141457B90*)pLocal29, &tLocal9);
            }
        }
    }
    if (sub_0000000141457820((Object_141457820*)sub_0000000142B78350()))
    {
        Object_141451F80_14 tLocal30;
        sub_0000000141108F50((Object_141108F50*)(&tLocal30));
        *(Object_141451F80_15*)(&tLocal30) = *(Object_141451F80_15*)sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pLocal2);
        *(Object_141451F80_15*)(&tLocal30.n40) = *(Object_141451F80_15*)sub_0000000142E6E630((Object_142E6E630*)pLocal2);
        Object_141451F80_16 tLocal31;
        tLocal31.f00 = 1.0f;
        tLocal31.f04 = 0.5f;
        tLocal31.f08 = 0.5f;
        *(Object_141451F80_2*)(&tLocal30.n80) = *(Object_141451F80_2*)(&tLocal31);
        tLocal30.n8C = sub_0000000141119AD0(pLocal2);
        tLocal30.f90 = sub_0000000141119C00((Object_141119C00*)pLocal2);
        void* pLocal32 = sub_0000000142B78350();
        sub_00000001410CA2A0(pLocal32, g_000000014826EF50, &tLocal30, 0);
    }
}

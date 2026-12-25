// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14039A230;
struct Object_1403DC950;
struct Object_14060BE40;
struct Object_14060C380;
struct Object_14060C380_1;
struct Object_14060C470;
struct Object_140602E10;
struct Object_140602E10_1;
struct Object_140602E10_2;
struct Object_140602E10_3;
struct Object_140602E10_4;
struct Object_140602E10_5;
struct Object_140602E10_6;
struct Object_140602E10_7;
struct Object_140602E10_8;
struct Object_140602E10_9;
struct Object_140602E10_10;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[38];
};
struct Object_140602E10
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x5F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x2F];
};
struct Object_140602E10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140602E10_2
{
    long long _unk0x00[24];
};
struct Object_140602E10_3
{
    long long _unk0x00[8];
};
struct Object_140602E10_4
{
    char _unk0x00[0x9B];
};
struct Object_140602E10_5
{
    void* p00;                          // 0x00
};
struct Object_140602E10_6
{
    long long _unk0x00[24];
};
struct Object_140602E10_7
{
    void* _unk0x00[3];
};
struct Object_140602E10_8
{
    void* _unk0x00[3];
};
struct Object_140602E10_9
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140602E10_10
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};

extern char g_0000000145C4CB03[];   // 0x0000000145C4CB03
extern void* g_000000014996FB20;   // 0x000000014996FB20
extern void* g_000000014996FB28;   // 0x000000014996FB28
extern char g_0000000149E87480[];   // 0x0000000149E87480
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_0000000140366EE0(Buffer&);   // 0x0000000140366EE0
// iblis: differs two functions of one name and one prototype are called here
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* sub_000000014035E670(Object_14035E5A0*, void*);   // 0x000000014035E670
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_000000014040D270(void*, void*);   // 0x000000014040D270
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
void* sub_000000014047ED70(void*, void*, void*);   // 0x000000014047ED70
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140530F90(void*, void*);   // 0x0000000140530F90
float sub_0000000140533620(void*);   // 0x0000000140533620
void sub_0000000140602CD0(void*, void*);   // 0x0000000140602CD0
void* sub_0000000140608690(void*, void*);   // 0x0000000140608690
void* sub_000000014060AA30(void*, void*);   // 0x000000014060AA30
void* sub_000000014060B7E0(void*, void*, void*);   // 0x000000014060B7E0
void* sub_000000014060BE40(Object_14060BE40*);   // 0x000000014060BE40
void sub_000000014060C130(void*);   // 0x000000014060C130
void sub_000000014060C1D0(void*, void*);   // 0x000000014060C1D0
void* sub_000000014060C380(Object_14060C380*, Object_14060C380_1*);   // 0x000000014060C380
void sub_000000014060C3D0(void*, void*);   // 0x000000014060C3D0
bool sub_000000014060C420(void*, void*);   // 0x000000014060C420
void* sub_000000014060C470(Object_14060C470*, void*);   // 0x000000014060C470
void* sub_000000014060E7D0(void*, void*);   // 0x000000014060E7D0
void* sub_000000014060E890(void*, void*, void*);   // 0x000000014060E890
int sub_0000000140F4C2D0();   // 0x0000000140F4C2D0
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value

// 0x0000000140602E10
void sub_0000000140602E10()
{
    Object_140602E10 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1.nA0), 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal1.nA0), Object_1403558F0(g_000000014996FB20)))
    {
        if (sub_00000001403DC950((Object_1403DC950*)(&tLocal1.nA0)))
        {
            void* pLocal2;
            sub_000000014044D900(&tLocal1.nA0, &pLocal2);
            void* pLocal3 = &pLocal2;
            Object_140602E10_1* pLocal4 = (Object_140602E10_1*)sub_0000000140450A00(pLocal3);
            void* pLocal5 = sub_0000000140450BA0(pLocal3);
            for (; pLocal4 != pLocal5; pLocal4 = (Object_140602E10_1*)(&pLocal4->n10))
            {
                void* pLocal6 = pLocal4;
                if (sub_0000000140479BF0(pLocal6, (void*)"Speaker") && sub_0000000140479BF0(pLocal6, (void*)"AudioFileName"))
                {
                    unsigned char nLocal8;
                    void* pLocal7 = Allocator_143E5C680(&nLocal8);
                    void* pLocal9 = sub_000000014035E1B0((Object_14035E1B0*)sub_0000000140608690(pLocal6, (void*)"AudioFileName"));
                    Object_140602E10_2 tLocal10;
                    sub_0000000140354F20(&tLocal10, pLocal9, pLocal7);
                    sub_0000000140530F90(&tLocal10, substr((Object_14039A230*)(&tLocal10), &tLocal1.n100, 0, sub_000000014047ED70(&tLocal10, (void*)".", (void*)0xFFFFFFFFFFFFFFFFULL)));
                    FreeBuffer(*(Buffer*)(&tLocal1.n100));
                    Object_140602E10_3 tLocal11;
                    sub_000000014060BE40((Object_14060BE40*)(&tLocal11));
                    sub_000000014060C1D0(&tLocal11, sub_000000014035E1B0((Object_14035E1B0*)sub_0000000140608690(pLocal6, (void*)"Speaker")));
                    sub_000000014060C3D0(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal10), &tLocal11);
                    sub_000000014060C130(&tLocal11);
                    sub_0000000140366EE0(*(Buffer*)(&tLocal10));
                }
                else
                {
#line 688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp"
                    D2_ASSERT_TEXT_MESSAGE(false, "false", "Incorrect data format for metadata-audio-vo.json");
                }
            }
            sub_0000000140444B00(&pLocal2);
        }
        else
        {
#line 694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(false, "false", "metadata-audio-vo.json must be an arrary");
        }
    }
    sub_0000000140354060((Object_140354060*)(&tLocal1.n40), 0, (void*)1024, 0);
    Object_140602E10_4 tLocal12;
    sub_000000014060AA30(&tLocal12, g_000000014996FB28);
    sub_000000014040D270(&tLocal12, sub_0000000140F4C340(sub_0000000140F4C2D0()));
    sub_000000014040D270(&tLocal12, (void*)".json");
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal1.n40), Object_1403558F0(&tLocal12)) && sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1.n40)))
    {
        void* pLocal13;
        void* pLocal14;
        sub_00000001403541B0(&pLocal13, (void**)sub_000000014035E670((Object_14035E5A0*)(&tLocal1.n40), &pLocal14));
        void* pLocal16;
        void* pLocal17;
        void* pLocal15;
        for (; (pLocal15 = &pLocal16, sub_0000000140357020(&pLocal13, ((Object_140602E10_5*)sub_00000001403541B0((void**)pLocal15, (void**)View((Object_14035E5A0*)(&tLocal1.n40), &pLocal17)))->p00)); sub_00000001403D5C60(&pLocal13))
        {
            Object_140602E10_6 tLocal18;
            sub_000000014052EE80(&tLocal18);
            sub_0000000140602CD0(sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574B0(&pLocal13)), &tLocal18);
            Object_140602E10_7 tLocal20;
            void* pLocal19 = sub_000000014060E890(g_0000000149E87480, &tLocal20, &tLocal18);
            Object_140602E10_8 tLocal22;
            void* pLocal21 = sub_000000014060E7D0(g_0000000149E87480, &tLocal22);
            if (sub_000000014060C420(pLocal19, pLocal21))
            {
                float fLocal23 = sub_0000000140533620(&((Object_140602E10_9*)sub_00000001403574B0(&pLocal13))->n10);
                ((Object_140602E10_10*)sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal18))->f38 = fLocal23;
            }
            else
            {
                unsigned char nLocal24;
                sub_000000014060B7E0(&tLocal1, g_0000000145C4CB03, Allocator_143E5C680(&nLocal24));
                tLocal1.f38 = sub_0000000140533620(&((Object_140602E10_9*)sub_00000001403574B0(&pLocal13))->n10);
                sub_000000014060C380((Object_14060C380*)sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal18), (Object_14060C380_1*)(&tLocal1));
                sub_000000014060C130(&tLocal1);
            }
            sub_0000000140366EE0(*(Buffer*)(&tLocal18));
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1.n40));
    sub_0000000140355D20((Object_140355D20*)(&tLocal1.nA0));
}

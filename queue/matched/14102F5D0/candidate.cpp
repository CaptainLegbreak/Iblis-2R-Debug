// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_1403DC950;
struct Object_141030740_1;
struct Object_141030740_2;
struct Object_1410324F0_1;
struct Object_1410352D0;
struct Object_1419C9270;
struct Object_14102F5D0;
struct Object_14102F5D0_1;
struct Object_14102F5D0_2;
struct Object_14102F5D0_3;
struct Object_14102F5D0_4;
struct Object_14102F5D0_5;
struct Object_14102F5D0_6;
struct Object_14102F5D0_7;
struct Object_14102F5D0_8;
struct Object_14102F5D0_9;
struct Object_14102F5D0_10;
struct Object_14102F5D0_11;
struct Object_14102F5D0_12;
struct Object_14102F5D0
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};
struct Object_14102F5D0_1
{
    char _unk0x00[0x9B];
};
struct Object_14102F5D0_2
{
    long long _unk0x00[12];
};
struct Object_14102F5D0_3
{
    void* _unk0x00[38];
};
struct Object_14102F5D0_4
{
    char _unk0x00[182];
};
struct Object_14102F5D0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14102F5D0_6
{
    void* p00;                          // 0x00
};
struct Object_14102F5D0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14102F5D0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14102F5D0_9
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_14102F5D0_10
{
    long long _unk0x00[14];
};
struct Object_14102F5D0_11
{
    long long _unk0x00[24];
};
struct Object_14102F5D0_12
{
    void* _unk0x00[2];
};

void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_00000001403D9CD0(void*);   // 0x00000001403D9CD0
void* sub_00000001403DB2F0(void*);   // 0x00000001403DB2F0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
namespace GenericValue { 
int Size(void*);   // 0x00000001403DFD50
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void* sub_0000000141030740(Object_141030740_2*, Object_141030740_1*);   // 0x0000000141030740
void sub_0000000141031210(void*, void*, void*, int);   // 0x0000000141031210
unsigned char sub_0000000141031310(void*, void*, void**, int);   // 0x0000000141031310
void* sub_0000000141033A40(void*, void*, void*);   // 0x0000000141033A40
void sub_0000000141034980(void*);   // 0x0000000141034980
void sub_0000000141035170(void*);   // 0x0000000141035170
void sub_0000000141035220(void*);   // 0x0000000141035220
void sub_00000001410352A0(void*);   // 0x00000001410352A0
float sub_00000001410352D0(Object_1410352D0*);   // 0x00000001410352D0
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void sub_000000014103A250(void*);   // 0x000000014103A250
void sub_000000014103A310(void*);   // 0x000000014103A310
void* sub_000000014103ACF0(Object_1410324F0_1*, void*, void*);   // 0x000000014103ACF0
void sub_000000014103BF70(void*, void*);   // 0x000000014103BF70
void sub_000000014103C820(void*, void*);   // 0x000000014103C820
bool sub_00000001419C9270(FJSONUtils*, Object_1419C9270*);   // 0x00000001419C9270

// 0x000000014102F5D0
void sub_000000014102F5D0(Object_14102F5D0* pArg1)
{
    sub_000000014103A310(&pArg1->n138);
    void* pLocal1 = &pArg1->n138;
    sub_000000014103C820(pLocal1, (void*)138);
    Object_14102F5D0_1 tLocal3 = {};
    void* pLocal2 = sub_0000000140410590(&tLocal3);
    void* pLocal4 = sub_000000014040D3E0(&tLocal3);
    sub_000000014040CFB0(pLocal4, pLocal2, (void*)"data/hd/objects");
    void* pLocal5 = sub_0000000140410590(&tLocal3);
    void* pLocal6 = sub_000000014040D3E0(&tLocal3);
    sub_000000014040CFB0(pLocal6, pLocal5, (void*)"vfx_hd_exclusions.json");
    Object_14102F5D0_2 tLocal7;
    sub_0000000140354060((Object_140354060*)(&tLocal7), 0, (void*)1024, 0);
    Object_14102F5D0_3 tLocal9;
    void* pLocal8 = &tLocal9;
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal7), (Object_1419C9270*)sub_00000001403558F0(pLocal8, sub_0000000140410590(&tLocal3))))
    {
#line 326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
        D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)(&tLocal7)), "document.IsArray()");
        Object_14102F5D0_4 tLocal10;
        sub_0000000141034980(&tLocal10);
        void* pLocal11;
        sub_000000014044D900(&tLocal7, &pLocal11);
        void* pLocal12 = &pLocal11;
        Object_14102F5D0_5* pLocal13 = (Object_14102F5D0_5*)sub_0000000140450A00(pLocal12);
        void* pLocal14 = sub_0000000140450BA0(pLocal12);
        for (; pLocal13 != pLocal14; pLocal13 = (Object_14102F5D0_5*)(&pLocal13->n10))
        {
            void* pLocal15 = pLocal13;
            void* pLocal16;
            sub_00000001410370F0(pLocal15, &pLocal16);
            void* pLocal17 = &pLocal16;
            void* pLocal18;
            sub_0000000141031310(pLocal17, (void*)"presetName", &pLocal18, 0);
            void* pLocal19;
            sub_0000000141037060(pLocal17, &pLocal19, (void*)"tiles");
            void* pLocal20 = &pLocal19;
            void* pLocal21;
            if (sub_0000000140357020((void**)pLocal20, ((Object_14102F5D0_6*)sub_00000001410371E0(pLocal17, &pLocal21))->p00))
            {
                void* pLocal22 = &((Object_14102F5D0_7*)sub_00000001403574B0(pLocal20))->n10;
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
                D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pLocal22), "tiles.IsArray()");
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
                D2_ASSERT_TEXT((unsigned int)GenericValue::Size(pLocal22) > 0, "tiles.Size() > 0");
                sub_000000014103A250(&tLocal10);
                Object_14102F5D0_8* pLocal23 = (Object_14102F5D0_8*)sub_00000001403D9CD0(pLocal22);
                for (; pLocal23 != sub_00000001403DB2F0(pLocal22); pLocal23 = (Object_14102F5D0_8*)(&pLocal23->n10))
                {
                    void* pLocal24;
                    sub_00000001410370F0(pLocal23, &pLocal24);
                    void* pLocal25 = &pLocal24;
                    Object_14102F5D0_9 tLocal26;
                    sub_0000000141031210(pLocal25, (void*)"tileX", &tLocal26, 0);
                    sub_0000000141031210(pLocal25, (void*)"tileY", &tLocal26.n04, 0);
                    sub_000000014103BF70(&tLocal10, &tLocal26);
                    sub_0000000141035170(&pLocal24);
                }
                void* pLocal27 = &pArg1->n138;
                Object_14102F5D0_10 tLocal28;
                Object_14102F5D0_11 tLocal29;
                sub_0000000141030740((Object_141030740_2*)(&tLocal28), (Object_141030740_1*)sub_0000000141033A40(&tLocal29, &pLocal18, &tLocal10));
                Object_14102F5D0_12 tLocal30;
                sub_000000014103ACF0((Object_1410324F0_1*)pLocal27, &tLocal30, &tLocal28);
                sub_00000001410352D0((Object_1410352D0*)(&tLocal28));
                sub_00000001410352A0(&tLocal29);
            }
            sub_0000000141035170(&pLocal16);
        }
        sub_0000000140444B00(&pLocal11);
        sub_0000000141035220(&tLocal10);
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal7));
}

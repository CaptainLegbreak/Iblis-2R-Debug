// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct Object_1415B01F0;
struct Object_1415B0C20;
struct Object_1415D8460_1;
struct Object_1416F3660;
struct Object_1419A8F70_1;
struct Object_143FF8870_12;
struct Object_143FF8870_15;
struct sub_00000001419A91C0_Object;
struct Object_143FF7B10;
struct Object_143FF7B10_1;
struct Object_143FF7B10_2;
struct Object_143FF7B10_3;
struct Object_143FF7B10_4;
struct Object_143FF7B10_5;
struct Object_143FF7B10_6;
struct Object_143FF7B10_7;
struct Object_143FF7B10_8;
struct Object_143FF7B10_9;
struct Object_143FF7B10_10;
struct Object_143FF7B10
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3B];
    float fC4;                          // 0xC4
    char _unk0xC8[0x130];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0x93];
    float f28C;                         // 0x28C
};
struct Object_143FF7B10_1
{
    long long _unk0x00[5];
};
struct Object_143FF7B10_2
{
    char n00;                           // 0x00
};
struct Object_143FF7B10_3
{
    void* _unk0x00[2];
};
struct Object_143FF7B10_4
{
    void* _unk0x00[3];
};
struct Object_143FF7B10_5
{
    void* _unk0x00[2];
};
struct Object_143FF7B10_6
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143FF7B10_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_143FF7B10_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143FF7B10_9
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143FF7B10_10
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Interface_143FF7B10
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
    virtual void vf9(int);
    virtual void vf10(int);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
bool sub_00000001404194C0(D2AssertSite*, const char*);   // 0x00000001404194C0
// iblis: differs the variables are handed on by their address
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
int sub_0000000140488590(char(&)[0x104], char const*, ...);   // 0x0000000140488590
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140727640(void*, void*, void*);   // 0x0000000140727640
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_0000000140F4C250();   // 0x0000000140F4C250
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001416F3660(Object_1416F3660*, void*, unsigned long long, void*);   // 0x00000001416F3660
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here
void* sub_0000000143FF8870(Object_143FF8870_12*, void*, void*, Object_143FF8870_15*);   // 0x0000000143FF8870
bool sub_0000000143FF94B0(D2AssertSite*, const char*, const void*);   // 0x0000000143FF94B0
// iblis: differs the variables are handed on by their address
void sub_0000000143FF9F90(void*);   // 0x0000000143FF9F90
void* sub_0000000143FFA9B0(void*);   // 0x0000000143FFA9B0
void* sub_0000000143FFAA20(void*);   // 0x0000000143FFAA20

struct Object_143FFA1E0_1;
struct Object_143FFA1E0_1
{
    int n00;                            // 0x00
};
bool sub_00000001415A9500(void*, void*, void*);   // 0x00000001415A9500
// iblis: differs what a check hands on is known by its address here

// 0x0000000143FF7B10
void sub_0000000143FF7B10(Object_143FF7B10* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    void* aLocal3[] = { (void*)"TitleTemplate", (void*)"LeftTemplate", (void*)"RightTemplate", (void*)"CenterTemplate" };
    int nLocal1 = 0;
    long long aLocal4[4];
    for (; nLocal1 < 4; ++nLocal1)
    {
        void* pLocal2 = sub_00000001406994F0(pArg1, aLocal3[nLocal1]);
        aLocal4[nLocal1] = (long long)pLocal2;
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CreditsWidget.cpp"
        if (BC_VERIFY_SAY(aLocal4[nLocal1], (&c0 = *(char*)aLocal3, &c1 = *(Object_143FFA1E0_1*)(&nLocal1)), "textTemplates[type]", "\"CreditsWidget is missing a template widget\"", return sub_00000001415A9500(&site, (void*)"CreditsWidget is missing a template widget", (void**)(&c0) + (&c1)->n00);))
        {
            ((Interface_143FF7B10*)aLocal4[nLocal1])->vf9(0);
            ((Interface_143FF7B10*)aLocal4[nLocal1])->vf10(0);
        }
    }
    void* pLocal5 = c_str(&pArg1->n88);
    void* pLocal6 = sub_0000000140F4C340(sub_0000000140F4C250());
    char aLocal7[260];
    sub_0000000140488590(*(char(*)[0x104])aLocal7, "%s/ui/%s/%s", (void*)"data\\local", pLocal6, pLocal5);
    if (!sub_00000001419A8ED0(aLocal7))
    {
        void* pLocal8 = c_str(&pArg1->n88);
        void* pLocal9 = sub_0000000140F4C340(0);
        sub_0000000140488590(*(char(*)[0x104])aLocal7, "%s/ui/%s/%s", (void*)"data\\local", pLocal9, pLocal8);
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CreditsWidget.cpp"
        BC_VERIFY_WITH(sub_00000001419A8ED0(aLocal7), "FFileExists(fullFilename)", "\"English credits file does not exist!\"", sub_00000001404194C0, "English credits file does not exist!");
    }
    void* pLocal10 = FOpenFile(aLocal7, 0);
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CreditsWidget.cpp"
    if (BC_VERIFY_VALUE_WITH(pLocal10, "file", "\"Failed to load credits file\"", sub_0000000143FF94B0, "Failed to load credits file", aLocal7))
    {
        void* pLocal11 = sub_00000001419A91C0((sub_00000001419A91C0_Object*)pLocal10);
        Object_143FF7B10_1 tLocal12;
        InlineString16(&tLocal12);
        sub_0000000140480EA0(&tLocal12, pLocal11);
        FReadFile((Object_1419A8F70_1*)pLocal10, sub_000000014033DF70(&tLocal12), pLocal11, 0);
        sub_00000001419A8F50(pLocal10);
        unsigned long long nLocal13 = 0;
        if (((Object_143FF7B10_2*)sub_000000014033AC50(&tLocal12, 0))->n00 == -17 && ((Object_143FF7B10_2*)sub_000000014033AC50(&tLocal12, (void*)1))->n00 == -69 && ((Object_143FF7B10_2*)sub_000000014033AC50(&tLocal12, (void*)2))->n00 == -65)
        {
            nLocal13 = 3;
        }
        Object_143FF7B10_3 tLocal15;
        void* pLocal14 = ((sub_00000001403C03E0_Pair*)(&tLocal12))->Make(&tLocal15);
        int nLocal18;
        Object_143FF7B10_5 tLocal17;
        Object_143FF7B10_4 tLocal16;
        sub_0000000143FF8870((Object_143FF8870_12*)pArg1, &tLocal16, sub_00000001416F3660((Object_1416F3660*)pLocal14, &tLocal17, nLocal13, (void*)0xFFFFFFFFFFFFFFFFULL), (Object_143FF8870_15*)(&nLocal18));
        void* pLocal19 = &tLocal16;
        Object_143FF7B10_6* pLocal20 = (Object_143FF7B10_6*)sub_0000000143FFA9B0(pLocal19);
        void* pLocal21 = sub_0000000143FFAA20(pLocal19);
        for (; pLocal20 != pLocal21; pLocal20 = (Object_143FF7B10_6*)(&pLocal20->n18))
        {
            Object_143FF7B10_7* pLocal22 = (Object_143FF7B10_7*)pLocal20;
            void* pLocal23 = &pArg1->n1F8;
            void* pLocal24 = sub_0000000140727640(pLocal23, (void*)aLocal4[pLocal22->n00], (void*)"CreditsTextEntry");
            sub_00000001415B0C20((Object_1415B0C20*)pLocal24, pLocal22->n04);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal24, &pLocal22->n08);
        }
        sub_0000000143FF9F90(&tLocal16);
        void* pLocal25 = &pArg1->n1F8;
        Object_143FF7B10_8 tLocal26;
        tLocal26.n00 = sub_0000000140847840(pArg1);
        tLocal26.n04 = nLocal18;
        sub_00000001415B0B50(pLocal25, &tLocal26);
        FreeBuffer(*(Buffer*)(&tLocal12));
    }
    Object_143FF7B10_9* pLocal27 = (Object_143FF7B10_9*)aLocal3;
    Object_143FF7B10_10* pLocal28 = (Object_143FF7B10_10*)pLocal27;
    void* pLocal29 = &pLocal27->n20;
    for (; pLocal28 != pLocal29; pLocal28 = (Object_143FF7B10_10*)(&pLocal28->n08))
    {
        void* pLocal30 = pLocal28->p00;
        sub_00000001415B1930(pArg1, pLocal30);
    }
    pArg1->f28C = pArg1->fC4;
}

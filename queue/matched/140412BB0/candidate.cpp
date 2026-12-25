// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404194C0(D2AssertSite*, const char*, ...);   // 0x00000001404194C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404194C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140419ED0(D2AssertSite*, const char*, ...);   // 0x0000000140419ED0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140419ED0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419ED0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Element_1403C02D0;
struct Element_14041CC50;
struct Object_14041CB00;
struct Object_14041CB00_1;
struct Object_14041FF70_1;
struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1415B69A0;
struct Object_1415B6E90;
struct Object_140412BB0;
struct Object_140412BB0_1;
struct Object_140412BB0_2;
struct Object_140412BB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
};
struct Object_140412BB0_1
{
    void* p00;                          // 0x00
};
struct Object_140412BB0_2
{
    long long _unk0x00[1];
};

struct Object_140420E90
{
    void sub_0000000140420E90(void*);   // 0x0000000140420E90
    void* _unk0x00[1];
};
struct Vector_14041CC50
{
    Element_14041CC50& operator[](unsigned long long);   // 0x000000014041CC50
    void* _unk0x00[1];
};
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
int sub_0000000140412B80();   // 0x0000000140412B80
bool sub_000000014041CB00(Object_14041CB00*, Object_14041CB00_1*);   // 0x000000014041CB00
void* sub_000000014041FF70(Object_14041FF70_1*);   // 0x000000014041FF70
void* sub_00000001415B6880(Object_1415B6880_1*, Object_1415B6880_3*, int);   // 0x00000001415B6880
int sub_00000001415B69A0(Object_1415B69A0*);   // 0x00000001415B69A0
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90

struct Object_14041D970_1;
struct Object_14041D970_2;
struct Object_14041D970_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
};
struct Object_14041D970_2
{
    int n00;                            // 0x00
};
bool sub_0000000140419D70(void*, void*, void*, void*, void*);   // 0x0000000140419D70
// iblis: differs what a check hands on is known by its address here
struct Object_140419960_2;
struct Object_14041DA20_1;
struct Object_14041DA20_2;
struct Object_14041DA20_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
};
struct Object_14041DA20_2
{
    int n00;                            // 0x00
};
bool sub_0000000140419960(Object_140419960_2*, void*, void*, void*, void*);   // 0x0000000140419960
// iblis: differs what a check hands on is known by its address here

// 0x0000000140412BB0
void sub_0000000140412BB0(Object_140412BB0* pArg1)
{
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001403C2DA0(&pArg1->n00), "!tileChunkPaths.empty()", "AutoMapTilesetsInit was never called");
    void* pLocal1 = sub_0000000140412B80() == 1 && !sub_00000001403C2DA0(&pArg1->n18) ? (void*)(&pArg1->n18) : (void*)pArg1;
    void* pLocal2 = pLocal1;
    int nLocal3 = (int)(long long)sub_00000001403B8000(pLocal2);
    void* pLocal4 = &pArg1->n30;
    ((Object_140420E90*)pLocal4)->sub_0000000140420E90((void*)(long long)nLocal3);
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        void* pLocal6 = &pArg1->n30;
        void* pLocal7 = &((Vector_14041CC50*)pLocal6)->operator[]((long long)nLocal5);
        void* pLocal8 = c_str(&((Vector_1403C02D0*)pLocal2)->operator[]((long long)nLocal5));
        sub_00000001415B6E90((Object_1415B6E90*)pLocal7, (char*)pLocal8, 0);
        if (!nLocal5)
        {
            void* pLocal9 = &pArg1->n30;
            pArg1->n48 = sub_00000001415B69A0((Object_1415B69A0*)&((Vector_14041CC50*)pLocal9)->operator[]((long long)nLocal5));
            void* pLocal10 = &pArg1->n30;
            void* pLocal11 = &((Vector_14041CC50*)pLocal10)->operator[]((long long)nLocal5);
            void* pLocal12;
            *(Object_140412BB0_2*)&pArg1->p50 = *(Object_140412BB0_2*)&((Object_140412BB0_1*)sub_00000001415B6880((Object_1415B6880_1*)pLocal11, (Object_1415B6880_3*)(&pLocal12), 0))->p00;
        }
        else
        {
            if (nLocal5 < nLocal3 - 1)
            {
                void* pLocal13 = &pArg1->n30;
#line 656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                BC_ASSERT_SAY(sub_00000001415B69A0((Object_1415B69A0*)&((Vector_14041CC50*)pLocal13)->operator[]((long long)nLocal5)) == pArg1->n48, (&c0 = *(Object_14041D970_1*)pArg1, &c1 = *(Object_14041D970_2*)(&nLocal5)), "tileChunks[i].GetNumFrames() == tilesPerChunk", "\"All tile chunks except the last must have the same number of tiles.\"", void* pLocal1 = &(&c0)->n30; int nLocal2 = sub_00000001415B69A0((Object_1415B69A0*)&((Vector_14041CC50*)pLocal1)->operator[]((long long)(&c1)->n00)); return sub_0000000140419D70(&site, (void*)"All tile chunks except the last must have the same number of tiles.", &(&c0)->n48, (&c1), &nLocal2););
                void* pLocal14 = &pArg1->n30;
                void* pLocal15 = &((Vector_14041CC50*)pLocal14)->operator[]((long long)nLocal5);
                void* pLocal16;
#line 659 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                BC_ASSERT_SAY(sub_000000014041CB00((Object_14041CB00*)sub_00000001415B6880((Object_1415B6880_1*)pLocal15, (Object_1415B6880_3*)(&pLocal16), 0), (Object_14041CB00_1*)(&pArg1->p50)), (&c0 = *(Object_14041DA20_1*)pArg1, &c1 = *(Object_14041DA20_2*)(&nLocal5)), "tileChunks[i].GetSize() == tileSize", "\"All tile chunks must have the same dimensions.\"", void* pLocal1 = &(&c0)->n30; void* pLocal2 = &((Vector_14041CC50*)pLocal1)->operator[]((long long)(&c1)->n00); void* pLocal4; void* pLocal3 = sub_00000001415B6880((Object_1415B6880_1*)pLocal2, (Object_1415B6880_3*)(&pLocal4), 0); void* pLocal5 = (&c1); void* pLocal6 = &(&c0)->n50; return sub_0000000140419960((Object_140419960_2*)&site, (void*)"All tile chunks must have the same dimensions.", pLocal6, pLocal5, pLocal3););
            }
        }
    }
    int nLocal17 = (nLocal3 - 1) * pArg1->n48 + sub_00000001415B69A0((Object_1415B69A0*)sub_000000014041FF70((Object_14041FF70_1*)(&pArg1->n30)));
    if (pArg1->n4C < 0)
    {
        pArg1->n4C = nLocal17;
        return;
    }
#line 671 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140419ED0(pArg1->n4C == nLocal17, "totalTiles == foundTiles", "Number of automap tiles should not change! This could cause map saves to be deleted!");
}

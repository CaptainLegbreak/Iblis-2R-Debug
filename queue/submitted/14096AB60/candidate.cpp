// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct Object_1419D9380;
struct Object_1419D9910;
struct Object_14096AB60;
struct Object_14096AB60_1;
struct Object_14096AB60_2;
struct Object_14096AB60_3;
struct Object_14096AB60_4;
struct Object_14096AB60_5;
struct Object_14096AB60_6;
struct Object_14096AB60_7;
struct Object_14096AB60_8;
struct Object_14096AB60_9;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_14096AB60
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x17];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x17];
    void* p270;                         // 0x270
    void* p278;                         // 0x278
    char _unk0x280[0xFF0];
    unsigned char n1270;                // 0x1270
};
struct Object_14096AB60_1
{
    void* _unk0x00[3];
};
struct Object_14096AB60_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14096AB60_3
{
    void* _unk0x00[3];
};
struct Object_14096AB60_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14096AB60_5
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
};
struct Object_14096AB60_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14096AB60_7
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_14096AB60_8
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14096AB60_9
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_00000001408ECD80(void*, void*);   // 0x00000001408ECD80
void* sub_00000001408ED530(void*);   // 0x00000001408ED530
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_00000001409480F0(void*);   // 0x00000001409480F0
void sub_0000000140948110(void*);   // 0x0000000140948110
void sub_000000014096E8C0(unsigned char, char*, int*, int, void*, int);   // 0x000000014096E8C0
void sub_000000014096EAA0(unsigned char, void*, void*, int);   // 0x000000014096EAA0
bool sub_0000000140977250(D2AssertSite*, const void*, const void*, const void*, const void*);   // 0x0000000140977250
// iblis: differs the variables are handed on by their address
bool sub_00000001409773D0(D2AssertSite*, const void*, const void*);   // 0x00000001409773D0
// iblis: differs the variables are handed on by their address
void sub_0000000140979650(void*, void*, void*, unsigned char);   // 0x0000000140979650
void sub_0000000140979960(void*, void*, void*, unsigned char);   // 0x0000000140979960
void* sub_000000014097BA00(void*, unsigned char, void*, void*);   // 0x000000014097BA00
void* sub_000000014097BCB0(void*, unsigned char, void*, void*);   // 0x000000014097BCB0
void sub_000000014098B500(void*, void*);   // 0x000000014098B500
void sub_000000014098B560(void*, void*);   // 0x000000014098B560
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void* sub_00000001419D9910(Object_1419D9910*);   // 0x00000001419D9910

// 0x000000014096AB60
void DATATBLS_LoadPropertiesTxt(unsigned char nArg1)
{
    Object_14096AB60* pLocal1 = (Object_14096AB60*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"code", 17, 0, 0, &pLocal1->p270},
        {"set1", 4, 0, 2, nullptr},
        {"val1", 3, 0, 10, nullptr},
        {"func1", 4, 0, 24, nullptr},
        {"stat1", 22, 0, 32, &pLocal1->n1270},
        {"set2", 4, 0, 3, nullptr},
        {"val2", 3, 0, 12, nullptr},
        {"func2", 4, 0, 25, nullptr},
        {"stat2", 22, 0, 34, &pLocal1->n1270},
        {"set3", 4, 0, 4, nullptr},
        {"val3", 3, 0, 14, nullptr},
        {"func3", 4, 0, 26, nullptr},
        {"stat3", 22, 0, 36, &pLocal1->n1270},
        {"set4", 4, 0, 5, nullptr},
        {"val4", 3, 0, 16, nullptr},
        {"func4", 4, 0, 27, nullptr},
        {"stat4", 22, 0, 38, &pLocal1->n1270},
        {"set5", 4, 0, 6, nullptr},
        {"val5", 3, 0, 18, nullptr},
        {"func5", 4, 0, 28, nullptr},
        {"stat5", 22, 0, 40, &pLocal1->n1270},
        {"set6", 4, 0, 7, nullptr},
        {"val6", 3, 0, 20, nullptr},
        {"func6", 4, 0, 29, nullptr},
        {"stat6", 22, 0, 42, &pLocal1->n1270},
        {"set7", 4, 0, 8, nullptr},
        {"val7", 3, 0, 22, nullptr},
        {"func7", 4, 0, 30, nullptr},
        {"stat7", 22, 0, 44, &pLocal1->n1270},
        {"uiRangeType", 3, 0, 46, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p270 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x6D7);
    Object_14096AB60_1 tLocal2;
    sub_000000014098B500(&pLocal1->n240, sub_000000014097BA00(&tLocal2, nArg1, (void*)"Properties", aLocal3));
    sub_00000001409480F0(&tLocal2);
    Object_14096AB60_2 tLocal4 = {};
    sub_0000000140979650((void*)"Properties", &pLocal1->n240, pLocal1->p270, tLocal4.n00);
    BinField aLocal6[] = 
    {
        {"code", 18, 0, 0, &pLocal1->p278},
        {"pickmode", 4, 0, 4, nullptr},
        {"prop1", 28, 0, 8, (void*)sub_000000014096EAA0},
        {"parMin1", 28, 0, 12, (void*)sub_000000014096E8C0},
        {"parMax1", 28, 0, 16, (void*)sub_000000014096E8C0},
        {"modMin1", 2, 0, 20, nullptr},
        {"modMax1", 2, 0, 24, nullptr},
        {"chance1", 2, 0, 28, nullptr},
        {"prop2", 28, 0, 32, (void*)sub_000000014096EAA0},
        {"parMin2", 28, 0, 36, (void*)sub_000000014096E8C0},
        {"parMax2", 28, 0, 40, (void*)sub_000000014096E8C0},
        {"modMin2", 2, 0, 44, nullptr},
        {"modMax2", 2, 0, 48, nullptr},
        {"chance2", 2, 0, 52, nullptr},
        {"prop3", 28, 0, 56, (void*)sub_000000014096EAA0},
        {"parMin3", 28, 0, 60, (void*)sub_000000014096E8C0},
        {"parMax3", 28, 0, 64, (void*)sub_000000014096E8C0},
        {"modMin3", 2, 0, 68, nullptr},
        {"modMax3", 2, 0, 72, nullptr},
        {"chance3", 2, 0, 76, nullptr},
        {"prop4", 28, 0, 80, (void*)sub_000000014096EAA0},
        {"parMin4", 28, 0, 84, (void*)sub_000000014096E8C0},
        {"parMax4", 28, 0, 88, (void*)sub_000000014096E8C0},
        {"modMin4", 2, 0, 92, nullptr},
        {"modMax4", 2, 0, 96, nullptr},
        {"chance4", 2, 0, 100, nullptr},
        {"prop5", 28, 0, 104, (void*)sub_000000014096EAA0},
        {"parMin5", 28, 0, 108, (void*)sub_000000014096E8C0},
        {"parMax5", 28, 0, 112, (void*)sub_000000014096E8C0},
        {"modMin5", 2, 0, 116, nullptr},
        {"modMax5", 2, 0, 120, nullptr},
        {"chance5", 2, 0, 124, nullptr},
        {"prop6", 28, 0, 128, (void*)sub_000000014096EAA0},
        {"parMin6", 28, 0, 132, (void*)sub_000000014096E8C0},
        {"parMax6", 28, 0, 136, (void*)sub_000000014096E8C0},
        {"modMin6", 2, 0, 140, nullptr},
        {"modMax6", 2, 0, 144, nullptr},
        {"chance6", 2, 0, 148, nullptr},
        {"prop7", 28, 0, 152, (void*)sub_000000014096EAA0},
        {"parMin7", 28, 0, 156, (void*)sub_000000014096E8C0},
        {"parMax7", 28, 0, 160, (void*)sub_000000014096E8C0},
        {"modMin7", 2, 0, 164, nullptr},
        {"modMax7", 2, 0, 168, nullptr},
        {"chance7", 2, 0, 172, nullptr},
        {"prop8", 28, 0, 176, (void*)sub_000000014096EAA0},
        {"parMin8", 28, 0, 180, (void*)sub_000000014096E8C0},
        {"parMax8", 28, 0, 184, (void*)sub_000000014096E8C0},
        {"modMin8", 2, 0, 188, nullptr},
        {"modMax8", 2, 0, 192, nullptr},
        {"chance8", 2, 0, 196, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p278 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x71D);
    Object_14096AB60_3 tLocal5;
    sub_000000014098B560(&pLocal1->n258, sub_000000014097BCB0(&tLocal5, nArg1, (void*)"PropertyGroups", aLocal6));
    sub_0000000140948110(&tLocal5);
    Object_14096AB60_4 tLocal7 = {};
    sub_0000000140979960((void*)"PropertyGroups", &pLocal1->n258, pLocal1->p278, tLocal7.n00);
    if (((Object_14096AB60_5*)GetGlobalInitParams())->n640 && sub_00000001419D9910((Object_1419D9910*)pLocal1->p270) > (void*)0 && sub_00000001419D9910((Object_1419D9910*)pLocal1->p278) > (void*)0)
    {
        void* pLocal8 = sub_00000001419D9910((Object_1419D9910*)pLocal1->p278);
        unsigned long long nLocal9 = 0;
        for (; (void*)nLocal9 < pLocal8; ++nLocal9)
        {
            int nLocal10 = sub_0000000140382210((unsigned long long)((void*)nLocal9));
            void* pLocal11 = pLocal1->p278;
            void* pLocal12 = sub_00000001419D95A0(pLocal11, nLocal10, 1);
            if (!bcIsStrNullOrEmpty((char*)pLocal12) && sub_00000001419D9380((Object_1419D9380*)pLocal1->p270, (char*)pLocal12, 0) >= 0)
            {
#line 1837 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
                BC_ASSERT_WITH(!"Detected duplicate property group name and property name", "!\"Detected duplicate property group name and property name\"", "index\0str", sub_00000001409773D0, &nLocal9, &pLocal12);
                DebugTrace("Detected duplicate property group name and property name: index=%d, str=%s", *(int*)((char*)&nLocal9 + 0), pLocal12);
            }
        }
    }
    unsigned long long nLocal13 = 0;
    for (; (void*)nLocal13 < sub_00000001408ED530(&pLocal1->n258); ++nLocal13)
    {
        void* pLocal14 = &pLocal1->n258;
        Object_14096AB60_6* pLocal15 = (Object_14096AB60_6*)sub_00000001408ECD80(pLocal14, (void*)nLocal13);
        Object_14096AB60_7* pLocal16 = (Object_14096AB60_7*)(&pLocal15->n08);
        Object_14096AB60_8* pLocal17 = (Object_14096AB60_8*)pLocal16;
        void* pLocal18 = &pLocal16->nC0;
        for (; pLocal17 != pLocal18; pLocal17 = (Object_14096AB60_8*)(&pLocal17->n18))
        {
            Object_14096AB60_9* pLocal19 = (Object_14096AB60_9*)pLocal17;
            if (*(E16*)&pLocal19->n02 == (E16)1 && (unsigned long long)(long long)pLocal19->n00 >= nLocal13)
            {
                void* pLocal20 = sub_00000001419D95A0(pLocal1->p278, *(int*)((char*)&nLocal13 + 0), 0);
                void* pLocal21 = sub_00000001419D95A0(pLocal1->p278, pLocal19->n00, 0);
#line 1859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
                BC_ASSERT_HAND(!"Detected forward property group name reference", (&c0 = *(const char*)(&nLocal13), &c1 = *(const Reported*)pLocal19, &c2 = *(const char*)(&pLocal20), &c3 = *(const char*)(&pLocal21)), "!\"Detected forward property group name reference\"", "groupIndex\0prop.modIndex.index\0groupName\0refGroupName", sub_0000000140977250, &c0, &c1.n00, &c2, &c3);
                if (false)
                {
                    sub_000000014093D850(&pLocal20);
                }
                if (false)
                {
                    sub_000000014093D850(&pLocal21);
                }
                pLocal19->n00 = -1;
            }
        }
    }
}

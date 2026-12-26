// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140558560(D2AssertSite*, const char*, ...);   // 0x0000000140558560
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558560(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140A111A0(D2AssertSite*, const char*, ...);   // 0x0000000140A111A0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140A111A0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_140A16F30;
struct Object_140A1F8D0;
struct Object_140A1F8D0_3;
struct Object_140A1EC10;
struct Object_140A1EC10_1;
struct Object_140A1EC10_2;
struct Object_140A1EC10_3;
struct Object_140A1EC10_4;
struct Object_140A1EC10_5;
struct Object_140A1EC10_6;
struct Object_140A1EC10_7;
struct Object_140A1EC10_8;
struct Object_140A1EC10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140A1EC10_3
{
    long long _unk0x00[11];
};
struct Object_140A1EC10_4
{
    long long _unk0x00[11];
};
struct Object_140A1EC10_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    Object_140A1EC10_3 a28[3];
    Object_140A1EC10_4 a130[3];
    char _unk0x238[0x48];
    unsigned char n280;                 // 0x280
};
struct Object_140A1EC10_2
{
    void* p00;                          // 0x00
};
struct Object_140A1EC10_5
{
    void* _unk0x00[3];
};
struct Object_140A1EC10_6
{
    Object_140A1EC10_6() = default; Object_140A1EC10_6(int);
    void* _unk0x00[4];
};
struct Object_140A1EC10_7
{
    Object_140A1EC10_7() = default;
    Object_140A1EC10_7(int, int, int);
    long long _unk0x00[2];
};
struct Object_140A1EC10_8
{
    Object_140A1EC10_8() = default;
    Object_140A1EC10_8(int, int, int);
    long long _unk0x00[3];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140A0CD50(void*);   // 0x0000000140A0CD50
void sub_0000000140A11E60(void*, void*, Object_140A1EC10_7);   // 0x0000000140A11E60
// iblis: differs a struct is passed by value
void sub_0000000140A12760(void*, void*, void*);   // 0x0000000140A12760
void sub_0000000140A128E0(void*, void*, Object_140A1EC10_8);   // 0x0000000140A128E0
// iblis: differs a struct is passed by value
void* sub_0000000140A16F30(Object_140A16F30*);   // 0x0000000140A16F30
void sub_0000000140A17E30(void*, void*);   // 0x0000000140A17E30
Object_140A1EC10_7 sub_0000000140A17F70(void*, void*);   // 0x0000000140A17F70
// iblis: differs it hands back a struct
void sub_0000000140A17FE0(void*, void*, void*, void*, void*);   // 0x0000000140A17FE0
void* sub_0000000140A188D0(void*, void*);   // 0x0000000140A188D0
Object_140A1EC10_8 sub_0000000140A189A0(void*, void*, void*);   // 0x0000000140A189A0
// iblis: differs it hands back a struct
void sub_0000000140A18B20(void*, void*);   // 0x0000000140A18B20
void sub_0000000140A19A40(void*);   // 0x0000000140A19A40
void sub_0000000140A1B0A0(void*);   // 0x0000000140A1B0A0
void* sub_0000000140A1F8D0(Object_140A1F8D0_3*, Object_140A1F8D0*, void*, void*);   // 0x0000000140A1F8D0
void* sub_0000000140A1FF70(void*, void*);   // 0x0000000140A1FF70
void* sub_0000000140A1FFF0(void*, void*, void*);   // 0x0000000140A1FFF0
int sub_0000000140A20080(void*, void*);   // 0x0000000140A20080
void* sub_0000000140A200C0(void*, void*);   // 0x0000000140A200C0
void* sub_0000000140A24FE0();   // 0x0000000140A24FE0
void sub_0000000140A258D0(void*, void*);   // 0x0000000140A258D0
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140A1EC10
void DesecrateReadConfig(Object_140A1EC10* pArg1, void* pArg2)
{
    char aLocal1[40];
    sub_0000000140A1FFF0(aLocal1, pArg2, (void*)"start_time_utc");
    if (sub_00000001403975D0(aLocal1))
    {
        LOGMANAGER_LogWritePrefixedLine("Desecrate", "DesecrateReadConfig - No start time specified.");
        FreeBuffer(*(Buffer*)aLocal1);
        return;
    }
    Object_140A1EC10_1* pLocal2 = (Object_140A1EC10_1*)sub_0000000140A16F30((Object_140A16F30*)pArg1->p00);
    char aLocal3[40];
    sub_0000000140A1FFF0(aLocal3, pArg2, (void*)"end_time_utc");
    pLocal2->p00 = sub_0000000140A0CD50(aLocal1);
    pLocal2->p08 = sub_00000001403975D0(aLocal3) ? sub_0000000140A24FE0() : sub_0000000140A0CD50(aLocal3);
    pLocal2->n10 = sub_0000000140A20080(pArg2, (void*)"zone_duration_minutes");
    pLocal2->n14 = sub_0000000140A20080(pArg2, (void*)"break_duration_minutes");
    pLocal2->p20 = sub_0000000140A200C0(pArg2, (void*)"seed");
    pLocal2->n18 = sub_0000000140A20080(pArg2, (void*)"manual_deprioritize_threshold");
    pLocal2->n1C = sub_0000000140A20080(pArg2, (void*)"manual_removal_threshold");
    void* pLocal4;
    sub_0000000140A12760(pArg2, (void*)"warnings", ((Object_140A1EC10_2*)sub_0000000140A188D0(&pLocal4, pLocal2))->p00);
    void* pLocal5;
    sub_0000000140A17E30(&pLocal5, pLocal2);
    void* pLocal6 = &pLocal2->n280;
    sub_0000000140A258D0(pLocal6, (void*)6);
    long long aLocal7[3];
    __stosb((unsigned char*)aLocal7, 0, 24);
    long long aLocal8[3];
    __stosb((unsigned char*)aLocal8, 0, 24);
    void* cfgGameDifficulties = sub_0000000140A1FF70(pArg2, (void*)"game_difficulties");
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE(cfgGameDifficulties, "cfgGameDifficulties", "Config must have \"game_difficulties\" filled out");
    void* pLocal10;
    sub_0000000140A18B20(&pLocal10, &pLocal5);
    void* cfgExpansion = sub_0000000140A1FF70(cfgGameDifficulties, (void*)"expansion");
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(cfgExpansion, "cfgExpansion", "Config must have \"expansion\" in \"game_difficulties\" filled out");
    aLocal7[0] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a28[0]), cfgExpansion, (void*)"normal");
    aLocal7[1] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a28[1]), cfgExpansion, (void*)"nightmare");
    aLocal7[2] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a28[2]), cfgExpansion, (void*)"hell");
    void* cfgGarden = sub_0000000140A1FF70(cfgGameDifficulties, (void*)"rotw");
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140A111A0(cfgGarden, "cfgGarden", "Config must have \"rotw\" in \"game_difficulties\" filled out");
    aLocal8[0] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a130[0]), cfgGarden, (void*)"normal");
    aLocal8[1] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a130[1]), cfgGarden, (void*)"nightmare");
    aLocal8[2] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a130[2]), cfgGarden, (void*)"hell");
    Object_140A1EC10_5 tLocal13;
    sub_0000000140A19A40(&tLocal13);
    Object_140A1EC10_6 tLocal14;
    sub_0000000140A17FE0(&tLocal14, pArg1->p08, &tLocal13, &pLocal5, aLocal7);
    sub_0000000140A11E60(pArg2, (void*)"zones", sub_0000000140A17F70(&tLocal14, pLocal2));
    sub_0000000140A128E0(pArg2, (void*)"manual_zones", sub_0000000140A189A0(pArg1->p08, pLocal2, &tLocal14));
    sub_0000000140A1B0A0(&tLocal13);
    FreeBuffer(*(Buffer*)aLocal3);
    FreeBuffer(*(Buffer*)aLocal1);
}

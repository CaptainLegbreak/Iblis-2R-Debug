// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140419630(D2AssertSite*, const char*, ...);   // 0x0000000140419630
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419630(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1403916E0_1;
struct Object_140412BB0;
struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1415B69A0;
struct Object_1415B6E90;
struct Object_1404139F0;
struct Object_1404139F0_1;
struct Object_1404139F0_2;
struct Object_1404139F0
{
    void* _unk0x00[10];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
};
struct Object_1404139F0_1
{
    double f00;                         // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
};
struct Object_1404139F0_2
{
    long long n00;                      // 0x00
};

extern char g_0000000145BE69C8[];   // 0x0000000145BE69C8
extern char g_0000000149D3B328[];   // 0x0000000149D3B328
extern char g_0000000149D3B350[];   // 0x0000000149D3B350
extern char g_0000000149D3D4C0[];   // 0x0000000149D3D4C0
extern float g_0000000149D3D4C4;   // 0x0000000149D3D4C4
extern char g_0000000149D3D4C8[];   // 0x0000000149D3D4C8
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void sub_0000000140412BB0(Object_140412BB0*);   // 0x0000000140412BB0
bool sub_00000001404197C0(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001404197C0
// iblis: differs the variables are handed on by their address
float bcAbs(float);   // 0x000000014041B140
void* sub_000000014041CF60(Object_14041CF60_1*, Object_14041CF60_2*);   // 0x000000014041CF60
void* sub_00000001415B6880(Object_1415B6880_1*, Object_1415B6880_3*, int);   // 0x00000001415B6880
int sub_00000001415B69A0(Object_1415B69A0*);   // 0x00000001415B69A0
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90

// 0x00000001404139F0
void sub_00000001404139F0()
{
    int nLocal1 = 0;
    Object_1404139F0_1 tLocal2;
    for (; nLocal1 < 4; ++nLocal1)
    {
        sub_0000000140412BB0((Object_140412BB0*)((Object_1404139F0*)g_0000000149D3B350 + nLocal1));
        tLocal2.p08 = sub_00000001403916E0((Object_1403916E0_1*)((void**)g_0000000145BE69C8 + nLocal1));
        tLocal2.p10 = sub_00000001403916E0((Object_1403916E0_1*)(&((Object_1404139F0*)g_0000000149D3B350)[nLocal1].n50));
        *(void**)&tLocal2.f00 = sub_000000014041CF60((Object_14041CF60_1*)(&tLocal2.p10), (Object_14041CF60_2*)(&tLocal2.p08));
        if (!nLocal1)
        {
            *(long long*)g_0000000149D3D4C0 = (long long)(*(void**)&tLocal2.f00);
        }
        else
        {
#line 614 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
            BC_ASSERT_WITH(9.99999975e-06f > bcAbs(*(float*)g_0000000149D3D4C0 - *(float*)&*(int*)((char*)&tLocal2 + 0)) && 9.99999975e-06f > bcAbs(g_0000000149D3D4C4 - *(float*)&*(int*)((char*)&tLocal2 + 4)), "bcAbs(s_tilesetsScale.x - scale.x) < 0.00001f && bcAbs(s_tilesetsScale.y - scale.y) < 0.00001f", "\"Automap tilesets must all have the same scale\"", sub_00000001404197C0, "Automap tilesets must all have the same scale", g_0000000149D3D4C0, &tLocal2);
        }
    }
    sub_00000001415B6E90((Object_1415B6E90*)g_0000000149D3B328, (char*)"AUTOMAP/Units", 0);
#line 620 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001415B69A0((Object_1415B69A0*)g_0000000149D3B328) >= 8, "s_unitMarkersSprite.GetNumFrames() >= int(AutoMapUnitMarker::Count)", "Not enough frames in unit marker sprite");
    *(long long*)g_0000000149D3D4C8 = ((Object_1404139F0_2*)sub_00000001415B6880((Object_1415B6880_1*)g_0000000149D3B328, (Object_1415B6880_3*)(&tLocal2.n20), 0))->n00;
}

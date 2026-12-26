// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14106F4F0
{
    const char* sub_000000014106F4F0();   // 0x000000014106F4F0
    void* sub_000000014106F540();   // 0x000000014106F540
};
struct Shared_1405830D0
{
    Object_14106F4F0* operator->() const;   // 0x000000014106B400
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* a00[2];
};
struct Object_141119AF0
{
    Shared_1405830D0 sub_0000000141119AF0();   // 0x0000000141119AF0
};
struct Ref_14106B420
{
    Object_141119AF0* operator->() const;   // 0x000000014106B420
    ~Ref_14106B420();   // 0x0000000141066BA0
    void* a00[2];
};
bool sub_0000000140A287E0(D2AssertSite*, const char*, void* const&);   // 0x0000000140A287E0
// iblis: differs the variables are handed on by their address
struct D2ClientGlobalsStrc;
struct Object_1410A7840_3;
struct UNIT;
struct Object_1410A7D20;
struct Object_1410A7D20_1;
struct Object_1410A7D20_2;
struct Object_1410A7D20_5;
struct Object_1410A7D20_6;
struct Object_1410A7D20
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1410A7D20_1
{
    char _unk0x00[0x48];
    Object_1410A7D20_2* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
    char _unk0x80[0x18];
    Object_1410A7D20_5* p98;            // 0x98
};
struct Object_1410A7D20_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1410A7D20_5
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_1410A7D20_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

extern char g_00000001499FA800[];   // 0x00000001499FA800
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A2A010(void*);   // 0x0000000140A2A010
bool sub_000000014106B300(void*);   // 0x000000014106B300
struct Object_1410A7840
{
    Ref_14106B420 sub_00000001410A7840(Object_1410A7840_3*);   // 0x00000001410A7840
};
namespace D2UnkOwner14078EEA0 { 
void* sub_0000000141119AF0(void*, void*);   // 0x0000000141119AF0
// iblis: differs the types it is used with here
}

// 0x00000001410A7D20
void* sub_00000001410A7D20(void* pArg1, Object_1410A7D20_1* pArg2)
{
    void* filename = 0;
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1410A7D20*)GetGlobalInitParams())->n9CF;
    if (pArg2->n7C == 2)
    {
        Ref_14106B420 tScene = ((Object_1410A7840*)pArg1)->sub_00000001410A7840((Object_1410A7840_3*)pArg2->p48->p08);
        if (sub_000000014106B300(&tScene))
        {
            filename = (void*)tScene->sub_0000000141119AF0()->sub_000000014106F4F0();
#line 3199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
            ((void)((!bcIsStrNullOrEmpty((char*)filename)) || ([&](...) -> bool {
#line 3199
                static D2AssertSite site = { __FILE__, 3199, "\"Scene definition had an empty biome filename!\"", "Assertion Failed", "BC_ASSERT: !bcIsStrNullOrEmpty(filename)", true };
                return sub_0000000140A287E0(&site, "Scene definition had an empty biome filename!", tScene->sub_0000000141119AF0()->sub_000000014106F540()); }() && (__debugbreak(), 0))));
        }
    }
    else
    {
        if (pArg2->n7C == 1)
        {
            if (pArg2->p98->n1F8 == 117)
            {
                filename = (void*)"data/hd/env/biome/expansion_ruins_snow.json";
            }
            else
            {
                filename = (void*)((long long*)g_00000001499FA800)[(unsigned int)((Object_1410A7D20_6*)DATATBLS_GetLevelsTxtRecord(nLocal2, sub_0000000140A2A010(pArg2)))->n0C];
            }
        }
    }
    return filename;
}

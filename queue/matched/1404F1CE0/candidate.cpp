// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_14033A630;
struct Object_1419D0A00;
struct Object_1404F1CE0;
struct Object_1404F1CE0_1;
struct Object_1404F1CE0_2;
struct Object_1404F1CE0_3;
struct Object_1404F1CE0_4;
struct Object_1404F1CE0_5;
struct Object_1404F1CE0_6;
struct Object_1404F1CE0_7;
struct Object_1404F1CE0
{
    void* _unk0x00[2];
};
struct Object_1404F1CE0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_1404F1CE0_4* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    Object_1404F1CE0_2* p38;            // 0x38
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[2];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[2];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
};
struct Object_1404F1CE0_2
{
    char _unk0x00[0x18];
    unsigned short n18;                 // 0x18
};
struct Object_1404F1CE0_3
{
    char _unk0x00[0x65C];
    unsigned short n65C;                // 0x65C
    char _unk0x65E[0x371];
    E8 n9CF;                            // 0x9CF
};
struct Object_1404F1CE0_4
{
    char _unk0x00[0x24];
    unsigned short n24;                 // 0x24
};
struct Object_1404F1CE0_5
{
    char _unk0x00[0x14];
    unsigned short n14;                 // 0x14
    char _unk0x16[0x18A];
};
struct Object_1404F1CE0_6
{
    Object_1404F1CE0_6() = default;
    Object_1404F1CE0_6(int, int, int);
    void* _unk0x00[2];
};
struct Object_1404F1CE0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2E];
};

struct Result_14041C7D0
{
    ~Result_14041C7D0();   // 0x000000014041C7D0
    void* _unk0x00[1];
};
extern char g_0000000145C11D7E[];   // 0x0000000145C11D7E
extern char g_0000000149D6D1B0[];   // 0x0000000149D6D1B0
extern char g_0000000149D711D0[];   // 0x0000000149D711D0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336860();   // 0x0000000140336860
void* sub_0000000140338940(void*, void*);   // 0x0000000140338940
void sub_000000014033A630(Object_14033A630*);   // 0x000000014033A630
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
void* size(void*);   // 0x000000014039A0F0
void* D2SaveHeadStrc(void*);   // 0x0000000140485CF0
void* data(void*);   // 0x0000000140486430
void sub_00000001404F1CA0();   // 0x00000001404F1CA0
void sub_0000000140500EE0(void*, Object_1404F1CE0_6);   // 0x0000000140500EE0
// iblis: differs a struct is passed by value
void sub_0000000140500F60(void*, Object_1404F1CE0_6);   // 0x0000000140500F60
// iblis: differs a struct is passed by value
Object_1404F1CE0_6 sub_00000001405042A0(void*, void*);   // 0x00000001405042A0
// iblis: differs it hands back a struct
Object_1404F1CE0_6 sub_00000001405043A0(void*, void*);   // 0x00000001405043A0
// iblis: differs it hands back a struct
void* sub_0000000140504420(void*, void*);   // 0x0000000140504420
void* sPlayerSave(unsigned char**);   // 0x0000000140505EF0
bool sub_0000000140509210(void*);   // 0x0000000140509210
void sub_0000000141969BE0(int, void*, int, void*, ...);   // 0x0000000141969BE0
void* sub_00000001419D0A00(Object_1419D0A00*, void*, unsigned int, void*);   // 0x00000001419D0A00
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F1CE0
void sub_00000001404F1CE0()
{
    Object_1404F1CE0 tLocal1;
    sub_0000000140338940(&tLocal1, (void*)sub_00000001404F1CA0);
    if (size(g_0000000149D6D1B0) < (void*)8)
    {
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return;
    }
    int nLocal2;
    memcpy(&nLocal2, data(g_0000000149D6D1B0), 8);
    if (nLocal2 != -0x55AA55AB)
    {
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return;
    }
    unsigned int nLocal3;
    Object_1404F1CE0_1 tLocal4;
    if (nLocal3 <= 91)
    {
        if (size(g_0000000149D6D1B0) < (void*)130)
        {
            sub_000000014033A630((Object_14033A630*)(&tLocal1));
            return;
        }
        tLocal4.p38 = (Object_1404F1CE0_2*)data(g_0000000149D6D1B0);
        alignas(2) unsigned short nLocal5 = tLocal4.p38->n18;
        ((Object_1404F1CE0_3*)GetGlobalInitParams())->n65C = nLocal5;
    }
    else
    {
        if (nLocal3 < 104)
        {
            if (size(g_0000000149D6D1B0) < (void*)335)
            {
                sub_000000014033A630((Object_14033A630*)(&tLocal1));
                return;
            }
            tLocal4.p10 = (Object_1404F1CE0_4*)data(g_0000000149D6D1B0);
            alignas(2) unsigned short nLocal6 = tLocal4.p10->n24;
            ((Object_1404F1CE0_3*)GetGlobalInitParams())->n65C = nLocal6;
        }
        else
        {
            if (size(g_0000000149D6D1B0) < (void*)403)
            {
                sub_000000014033A630((Object_14033A630*)(&tLocal1));
                return;
            }
            Object_1404F1CE0_5 tLocal7;
            memcpy(&tLocal7, data(g_0000000149D6D1B0), 403);
            ((Object_1404F1CE0_3*)GetGlobalInitParams())->n65C = tLocal7.n14;
        }
    }
    unsigned int nLocal8 = sub_0000000140367E00();
    tLocal4.p00 = sub_0000000140367FA0(nLocal8);
    (char)((unsigned char*)tLocal4.p00)[0] || (_wassert(L"playerName[0] != '\\0'", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 126), 0);
    tLocal4.p20 = SaveSystem::Get();
    tLocal4.p18 = tLocal4.p00;
    sub_00000001419D0A00((Object_1419D0A00*)tLocal4.p20, &tLocal4.n40, nLocal8, tLocal4.p18);
    sub_0000000140500F60(&tLocal4.n40, sub_00000001405043A0(&tLocal4, &tLocal4.n40));
    if (sub_0000000140509210(g_0000000149D711D0))
    {
        ((Result_14041C7D0*)(&tLocal4.n40))->Result_14041C7D0::~Result_14041C7D0();
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return;
    }
    void* pLocal9 = size(g_0000000149D711D0);
    void* pLocal10 = data(g_0000000149D711D0);
    while (pLocal9)
    {
        Object_1404F1CE0_7 tLocal11;
        D2SaveHeadStrc(&tLocal11);
        tLocal11.n00 = -0x55AA55AB;
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        D2_ASSERT_TEXT(pLocal9 >= (void*)64, "size >= sizeof(header)");
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        D2_ASSERT_TEXT(!memcmp(&tLocal11, pLocal10, 4), "!memcmp(&header.magic, stash, sizeof(header.magic))");
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        if (!BC_VERIFY_VALUE(pLocal9 >= (void*)64 && !memcmp(&tLocal11, pLocal10, 4), "size >= sizeof(header) && !memcmp(&header.magic, stash, sizeof(header.magic))"))
        {
            break;
        }
        memcpy(&tLocal11, pLocal10, 64);
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        if (!BC_VERIFY_VALUE(tLocal11.n04 == 2, "header.version == SHAREDSTASH_VERSION_CURRENT"))
        {
            break;
        }
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        if (!BC_VERIFY_VALUE((unsigned int)tLocal11.n0C <= 0x7FFFFFFF && tLocal11.n0C <= 0x2625A0, "header.gold <= INT_MAX && 2'500'000 >= int(header.gold)"))
        {
            break;
        }
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        if (!BC_VERIFY_VALUE((void*)(unsigned long long)(unsigned int)tLocal11.n10 <= pLocal9 && (unsigned long long)(unsigned int)tLocal11.n10 >= 64, "header.size <= size && header.size >= sizeof(header)"))
        {
            break;
        }
        pLocal9 = (char*)pLocal9 - (unsigned long long)(unsigned int)tLocal11.n10;
        pLocal10 = &((char*)pLocal10)[(unsigned int)tLocal11.n10];
    }
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(!pLocal9, "!size");
    if (pLocal9)
    {
        sub_0000000141969BE0(5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 176, g_0000000145C11D7E);
        ((Result_14041C7D0*)(&tLocal4.n40))->Result_14041C7D0::~Result_14041C7D0();
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return;
    }
    if (sub_0000000140336860() && ((Object_1404F1CE0_3*)GetGlobalInitParams())->n9CF != (E8)1)
    {
        unsigned char nLocal12 = ((Object_1404F1CE0_3*)GetGlobalInitParams())->n65C & 4 ? true : false;
        tLocal4.p08 = sPlayerSave((unsigned char**)sub_0000000140504420(&tLocal4.n70, &nLocal12));
        tLocal4.p30 = SaveSystem::Get();
        tLocal4.p28 = tLocal4.p08;
        sub_00000001419D0A00((Object_1419D0A00*)tLocal4.p30, &tLocal4.n58, nLocal8, tLocal4.p28);
        sub_0000000140500EE0(&tLocal4.n58, sub_00000001405042A0(&tLocal4.p08, &tLocal4.n58));
        ((Result_14041C7D0*)(&tLocal4.n58))->Result_14041C7D0::~Result_14041C7D0();
    }
    ((Result_14041C7D0*)(&tLocal4.n40))->Result_14041C7D0::~Result_14041C7D0();
    sub_000000014033A630((Object_14033A630*)(&tLocal1));
}

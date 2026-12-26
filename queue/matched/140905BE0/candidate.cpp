// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "\"" message "\"", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, message, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_VALUES(expr, text, report, ...) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "sgRootArchive", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Archive_1434D0C70;
struct Allocator_140335370
{
    Allocator_140335370();              // 0x0000000140335370
    char a00;                           // 0x00
};
struct Name_1403D3C30
{
    Name_1403D3C30(const char*, const Allocator_140335370& = Allocator_140335370());   // 0x00000001403D3C30
    ~Name_1403D3C30();                  // 0x00000001403D4E00
    long long a00[7];                   // 0x00
};
struct Kinds_14090A800
{
    void sub_000000014090A800(unsigned char&&);   // 0x000000014090A800
    void* a00[6];                       // 0x00
};
struct Names_14090AA80
{
    void sub_000000014090AA80(Name_1403D3C30&&);   // 0x000000014090AA80
    void* a00[4];                       // 0x00
};
struct FileManagerParams_140908D50
{
    FileManagerParams_140908D50();      // 0x0000000140908D50
    ~FileManagerParams_140908D50();     // 0x0000000140909000
    int n00;                            // 0x00
    const char* p08;                    // 0x08
    Kinds_14090A800 t10;                // 0x10
    Names_14090AA80 t40;                // 0x40
    long long _unk0x60[0x8C];
};
struct Lambda_1409088D0
{
    Lambda_1409088D0(FileManagerParams_140908D50&);   // 0x00000001409088D0
    void* p00;                          // 0x00
};
struct Function_1409076F0
{
    Function_1409076F0(Lambda_1409088D0);   // 0x00000001409076F0
    Function_1409076F0(const Function_1409076F0&);   // 0x0000000140908CA0
    ~Function_1409076F0();              // 0x0000000140908F90
    long long a00[5];                   // 0x00
};
struct View_140384160
{
    View_140384160(const char*);        // 0x0000000140384160
    View_140384160(const View_140384160&);
    const char* p00;                    // 0x00
    unsigned long long n08;             // 0x08
};
struct Options_140905BE0
{
    char _unk0x000[0xF7];
    unsigned char bF7;                  // 0x0F7
    int nF8;                            // 0x0F8
    char _unk0x0FC[0x31C];
    char sz418[0x741];                  // 0x418
    unsigned char bB59;                 // 0xB59
    char _unk0xB5A[0xC];
    char szB66[0x104];                  // 0xB66
    char szC6A[0x104];                  // 0xC6A
};

extern Archive_1434D0C70* g_0000000149E908D0;   // 0x0000000149E908D0
// iblis: differs the classes the calls show
extern Archive_1434D0C70* g_0000000149E90900;   // 0x0000000149E90900
// iblis: differs the classes the calls show
extern Archive_1434D0C70* g_0000000149E90910;   // 0x0000000149E90910
extern Archive_1434D0C70* g_0000000149E90918;   // 0x0000000149E90918
void sub_000000014033CA50(const char*, ...);   // 0x000000014033CA50
// iblis: differs the classes the calls show
int sub_0000000140340B00(char (&)[0x30C], const char*, ...);   // 0x0000000140340B00
// iblis: differs the classes the calls show
void sub_00000001409065D0(int, Function_1409076F0);   // 0x00000001409065D0
// iblis: differs the classes the calls show
void sub_0000000140906770(int);   // 0x0000000140906770
void sub_0000000140906D00(int);   // 0x0000000140906D00
bool sub_0000000140907980(D2AssertSite*, const char*, const int&);   // 0x0000000140907980
// iblis: differs the classes the calls show
bool sub_0000000140907DA0(D2AssertSite*, Archive_1434D0C70* const&, Archive_1434D0C70* const&);   // 0x0000000140907DA0
int sub_0000000140F4C2D0();   // 0x0000000140F4C2D0
void sub_00000001419F4FB0(bool);   // 0x00000001419F4FB0
// iblis: differs the classes the calls show
void sub_00000001419FC550(int);   // 0x00000001419FC550
bool sub_00000001419A8220(FileManagerParams_140908D50*);   // 0x00000001419A8220
// iblis: differs the classes the calls show
const char* sub_00000001419A9270();   // 0x00000001419A9270
// iblis: differs the classes the calls show
Archive_1434D0C70* sub_00000001434D0C70(View_140384160, unsigned char, int, void*, bool, bool);   // 0x00000001434D0C70
// iblis: differs the classes the calls show

// 0x0000000140905BE0
bool sub_0000000140905BE0(const Options_140905BE0& tOptions)
{
    sub_00000001419F4FB0(tOptions.bB59);
    if (tOptions.nF8 < 0 || tOptions.nF8 > 2)
    {
        return false;
    }
    if (!tOptions.bF7 && tOptions.nF8 == 0)
    {
        const_cast<Options_140905BE0&>(tOptions).nF8 = 2;
    }
    int nLocale = sub_0000000140F4C2D0();
    FileManagerParams_140908D50 tParams;
    tParams.n00 = tOptions.nF8;
    tParams.p08 = tOptions.sz418;
    tParams.t10.sub_000000014090A800(0);
    tParams.t10.sub_000000014090A800(1);
    tParams.t10.sub_000000014090A800(2);
    tParams.t10.sub_000000014090A800(3);
    tParams.t10.sub_000000014090A800(4);
    tParams.t10.sub_000000014090A800(5);
    tParams.t40.sub_000000014090AA80("Common");
    tParams.t40.sub_000000014090AA80("Act1");
    tParams.t40.sub_000000014090AA80("Act2");
    tParams.t40.sub_000000014090AA80("Act3");
    tParams.t40.sub_000000014090AA80("Act4");
    tParams.t40.sub_000000014090AA80("Act5");
    Function_1409076F0 fnAdd = Lambda_1409088D0(tParams);
    sub_00000001409065D0(nLocale, fnAdd);
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp"
    if (!BC_VERIFY_WITH(sub_00000001419A8220(&tParams), "InitializeFileManager(fileManagerParams)", "Failed to initialize file manager", sub_0000000140907980, tOptions.nF8))
    {
        return false;
    }
    if (tOptions.nF8 != 0)
    {
        g_0000000149E90900 = sub_00000001434D0C70("data", 4, 1000, nullptr, false, true);
        sub_0000000140906770(nLocale);
        sub_00000001419FC550(0);
        sub_00000001419FC550(1);
        sub_00000001419FC550(2);
    }
    if (tOptions.bF7)
    {
        sub_000000014033CA50("direct access root directory: %s\n", sub_00000001419A9270());
        g_0000000149E908D0 = sub_00000001434D0C70(sub_00000001419A9270(), 1, 10000, nullptr, false, true);
        if (tOptions.szB66[0])
        {
            char szCommon[0x30C];
            sub_0000000140340B00(szCommon, "%s/common", tOptions.szB66);
            sub_000000014033CA50("common console emulation overlay directory: %s\n", szCommon);
            g_0000000149E90910 = sub_00000001434D0C70(szCommon, 1, 11000, nullptr, false, true);
        }
        if (tOptions.szB66[0] && tOptions.szC6A[0])
        {
            char szSpecific[0x30C];
            sub_0000000140340B00(szSpecific, "%s/%s", tOptions.szB66, tOptions.szC6A);
            sub_000000014033CA50("specific console emulation overlay directory: %s\n", szSpecific);
            g_0000000149E90918 = sub_00000001434D0C70(szSpecific, 1, 12000, nullptr, false, true);
        }
        sub_0000000140906D00(nLocale);
    }
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp"
    return BC_VERIFY_VALUES(g_0000000149E90900 || g_0000000149E908D0, "sgRootArchive || sgDirectAccessArchive", sub_0000000140907DA0, g_0000000149E90900, g_0000000149E908D0);
}

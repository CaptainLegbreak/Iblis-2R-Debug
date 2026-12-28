// Source/D2Common/Data/D2Data.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 19 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/DataPrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "\"" message "\"", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, message, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_VALUES(expr, text, report, ...) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "sgRootArchive", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Allocator_140335370;
struct Archive_1434D0C70;
struct File;
struct FileManagerParams_140908D50;
struct Function_1409076F0;
struct IAllocator_415AEB00;
struct Kinds_14090A800;
struct Lambda_1409088D0;
struct LootFilterString;
struct Name_1403D3C30;
struct Names_14090AA80;
struct Object_140906290;
struct Object_140906290_1;
struct Object_140906400;
struct Object_140906400_1;
struct Object_140906770;
struct Object_140906770_10;
struct Object_140906770_1;
struct Object_140906770_2;
struct Object_140906770_3;
struct Object_140906770_4;
struct Object_140906770_5;
struct Object_140906770_6;
struct Object_140906770_7;
struct Object_140906770_8;
struct Object_140906770_9;
struct Object_140906D00;
struct Object_140906D00_1;
struct Object_140906D00_2;
struct Object_140906EB0;
struct Object_140908D50;
struct Object_140909240;
struct Object_140909240_1;
struct Object_140909480;
struct Object_140909480_1;
struct Object_140909580;
struct Object_140909580_1;
struct Object_1409098A0;
struct Object_14090A1D0;
struct Object_14090A570;
struct Object_14090A640;
struct Options_140905BE0;
struct VerifySite;
struct View_140384160;
struct sub_0000000140908CA0_Arg;
struct sub_00000001419A91C0_Object;


typedef void (*Fn_140909580)(void*, void*, void*);
typedef void (*Fn_14090A570)(void*, void*, int);
typedef void* (*Fn_14090A640)(void*, void*, int);
struct Allocator_140335370
{
    Allocator_140335370();              // 0x0000000140335370
    char a00;                           // 0x00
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
struct Function_1409076F0
{
    Function_1409076F0(Lambda_1409088D0);   // 0x00000001409076F0
    Function_1409076F0(const Function_1409076F0&);   // 0x0000000140908CA0
    ~Function_1409076F0();              // 0x0000000140908F90
    long long a00[5];                   // 0x00
};
struct IAllocator_415AEB00
{
    Object_14090A640* pVtbl;                // 0x00
};
struct Lambda_1409088D0
{
    Lambda_1409088D0(FileManagerParams_140908D50&);   // 0x00000001409088D0
    void* p00;                          // 0x00
};
struct Name_1403D3C30
{
    Name_1403D3C30(const char*, const Allocator_140335370& = Allocator_140335370());   // 0x00000001403D3C30
    ~Name_1403D3C30();                  // 0x00000001403D4E00
    long long a00[7];                   // 0x00
};
struct Object_140906290
{
    char _unk0x00[0x628];
    char ac628[1];                          // 0x628
};
struct Object_140906290_1
{
    char _unk0x00[0x110];
};
struct Object_140906400
{
    unsigned char n00;                      // 0x00
};
struct Object_140906400_1
{
    char _unk0x00[0x28];
};
struct Object_140906770
{
    long long _unk0x00[98];
};
struct Object_140906770_1
{
    void* _unk0x00[2];
};
struct Object_140906770_10
{
    void* _unk0x00[3];
};
struct Object_140906770_2
{
    void* _unk0x00[2];
};
struct Object_140906770_3
{
    void* _unk0x00[2];
};
struct Object_140906770_4
{
    void* _unk0x00[2];
};
struct Object_140906770_5
{
    void* _unk0x00[2];
};
struct Object_140906770_6
{
    void* _unk0x00[2];
};
struct Object_140906770_7
{
    void* _unk0x00[2];
};
struct Object_140906770_8
{
    void* _unk0x00[2];
};
struct Object_140906770_9
{
    void* _unk0x00[2];
};
struct Object_140906D00
{
    long long _unk0x00[98];
};
struct Object_140906D00_1
{
    void* _unk0x00[2];
};
struct Object_140906D00_2
{
    void* _unk0x00[2];
};
struct Object_140906EB0
{
    void* _unk0x00[2];
};
struct Object_140908D50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
};
struct Object_140909240
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
};
struct Object_140909240_1
{
    char _unk0x00[0x38];
};
struct Object_140909480
{
    Object_140909480_1* p00;            // 0x00
};
struct Object_140909480_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};
struct Object_140909580
{
    unsigned char n00;                      // 0x00
};
struct Object_140909580_1
{
    char _unk0x00[0x8];
    Fn_140909580 p08;                       // 0x08
};
struct Object_1409098A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14090A1D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14090A570
{
    char _unk0x00[0x8];
    Fn_14090A570 p08;                       // 0x08
};
struct Object_14090A640
{
    char _unk0x00[0x8];
    Fn_14090A640 p08;                       // 0x08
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
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct View_140384160
{
    View_140384160(const char*);        // 0x0000000140384160
    View_140384160(const View_140384160&);
    const char* p00;                    // 0x00
    unsigned long long n08;             // 0x08
};
struct sub_0000000140908CA0_Arg
{
    sub_0000000140908CA0_Arg(void*);   // 0x0000000140908CA0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140908CA0_Arg(const sub_0000000140908CA0_Arg&);
    char _unk0x00[0x28];
};

extern void* g_0000000149E908D0;   // 0x0000000149E908D0
// iblis: differs this file reads it as another type
extern void* g_0000000149E90900;   // 0x0000000149E90900
// iblis: differs this file reads it as another type
extern Archive_1434D0C70* g_0000000149E90910;   // 0x0000000149E90910
extern Archive_1434D0C70* g_0000000149E90918;   // 0x0000000149E90918
extern File* g_0000000149E90908;   // 0x0000000149E90908
extern char g_0000000149E908A8[];   // 0x0000000149E908A8
extern char g_0000000149E908D8[];   // 0x0000000149E908D8
extern char g_0000000149E908E0[];   // 0x0000000149E908E0
extern char g_0000000149E908E8[];   // 0x0000000149E908E8
extern char g_0000000149E908F0[];   // 0x0000000149E908F0
extern char g_0000000149E908F8[];   // 0x0000000149E908F8
extern char g_00000001499904A8[];   // 0x00000001499904A8
extern char g_0000000149990368[];   // 0x0000000149990368



static void sub_0000000140906EB0();
static void sub_0000000140909240(Object_140909240** pArg1, unsigned char nArg2, void* pArg3);
void sub_0000000140909330(void* pArg1, unsigned char nArg2, void* pArg3);
void sub_0000000140909480(Object_140909480* pArg1, ...);
void sub_00000001409098A0(Object_1409098A0* pArg1, void* pArg2, void* pArg3);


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
    ((void(*)(int, Function_1409076F0))sub_00000001409065D0)(nLocale, fnAdd);
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp"
    if (!BC_VERIFY_WITH(((bool(*)(FileManagerParams_140908D50*))sub_00000001419A8220)(&tParams), "InitializeFileManager(fileManagerParams)", "Failed to initialize file manager", ((bool(*)(D2AssertSite*, const char*, const int&))sub_0000000140907980), tOptions.nF8))
    {
        return false;
    }
    if (tOptions.nF8 != 0)
    {
        (*(Archive_1434D0C70**)&g_0000000149E90900) = ((Archive_1434D0C70*(*)(View_140384160, unsigned char, int, void*, bool, bool))sub_00000001434D0C70)("data", 4, 1000, nullptr, false, true);
        sub_0000000140906770(nLocale);
        sub_00000001419FC550(0);
        sub_00000001419FC550(1);
        sub_00000001419FC550(2);
    }
    if (tOptions.bF7)
    {
        sub_000000014033CA50("direct access root directory: %s\n", ((const char*)sub_00000001419A9270()));
        (*(Archive_1434D0C70**)&g_0000000149E908D0) = ((Archive_1434D0C70*(*)(View_140384160, unsigned char, int, void*, bool, bool))sub_00000001434D0C70)(((const char*)sub_00000001419A9270()), 1, 10000, nullptr, false, true);
        if (tOptions.szB66[0])
        {
            char szCommon[0x30C];
            ((int(*)(char (&)[780], const char*, ...))sub_0000000140340B00)(szCommon, "%s/common", tOptions.szB66);
            sub_000000014033CA50("common console emulation overlay directory: %s\n", szCommon);
            g_0000000149E90910 = ((Archive_1434D0C70*(*)(View_140384160, unsigned char, int, void*, bool, bool))sub_00000001434D0C70)(szCommon, 1, 11000, nullptr, false, true);
        }
        if (tOptions.szB66[0] && tOptions.szC6A[0])
        {
            char szSpecific[0x30C];
            ((int(*)(char (&)[780], const char*, ...))sub_0000000140340B00)(szSpecific, "%s/%s", tOptions.szB66, tOptions.szC6A);
            sub_000000014033CA50("specific console emulation overlay directory: %s\n", szSpecific);
            g_0000000149E90918 = ((Archive_1434D0C70*(*)(View_140384160, unsigned char, int, void*, bool, bool))sub_00000001434D0C70)(szSpecific, 1, 12000, nullptr, false, true);
        }
        sub_0000000140906D00(nLocale);
    }
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp"
    return BC_VERIFY_VALUES((*(Archive_1434D0C70**)&g_0000000149E90900) || (*(Archive_1434D0C70**)&g_0000000149E908D0), "sgRootArchive || sgDirectAccessArchive", sub_0000000140907DA0, (*(Archive_1434D0C70**)&g_0000000149E90900), (*(Archive_1434D0C70**)&g_0000000149E908D0));
}

// 0x0000000140906290
unsigned char sub_0000000140906290(Object_140906290* pArg1)
{
    if (pArg1->ac628[0])
    {
        Object_140906290_1 tLocal1;
        sub_0000000140495C10((char*)(&tLocal1), (char const*)"mods/%s/%s.mpq", pArg1->ac628, pArg1->ac628);
        g_0000000149E90908 = FileManagerOpenLocale((char const*)(&tLocal1), 0x1388, nullptr);
        if (!sub_00000001419A8ED0((void*)"modinfo.json"))
        {
            DebugTrace((char const*)"Missing modinfo.json inside %s", pArg1->ac628);
            sub_00000001419A8760((void**)(&g_0000000149E90908));
        }
    }
    sub_0000000140906EB0();
    return 1;
}

// 0x0000000140906380
void sub_0000000140906380()
{
    sub_00000001419A8760((void**)(&g_0000000149E90908));
    sub_00000001419A8760((void**)g_0000000149E908D8);
    sub_00000001419A8760((void**)g_0000000149E908E0);
    sub_00000001419A8760((void**)g_0000000149E908E8);
    sub_00000001419A8760((void**)g_0000000149E908F0);
    sub_00000001419A8760((void**)g_0000000149E908F8);
    sub_00000001419A8760(&g_0000000149E908D0);
    sub_00000001419A8760(&g_0000000149E90900);
    sub_00000001419A85D0();
    sub_00000001403965F0(g_0000000149E908A8);
}

// 0x0000000140906400
void sub_0000000140906400(int nArg1)
{
    if (g_0000000149E90900 || g_0000000149E908D0)
    {
        sub_0000000141566850();
        sub_00000001419A8760((void**)g_0000000149E908D8);
        sub_00000001419A8760((void**)g_0000000149E908E0);
        sub_00000001419A8760((void**)g_0000000149E908E8);
        sub_00000001419A8760((void**)g_0000000149E908F0);
        sub_00000001419A8760((void**)g_0000000149E908F8);
        Object_140906400 tLocal1 = {};
        Object_140906400_1 tLocal2;
        sub_00000001409077F0(&tLocal2, tLocal1.n00);
        ((void(*)(int, sub_0000000140908CA0_Arg))sub_00000001409065D0)(nArg1, sub_0000000140908CA0_Arg(&tLocal2));
        sub_0000000140908F90(&tLocal2);
    }
    if (g_0000000149E90900)
    {
        sub_0000000140906770(nArg1);
        return;
    }
    if (g_0000000149E908D0)
        sub_0000000140906D00(nArg1);
}

// 0x0000000140906580
unsigned char sub_0000000140906580(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
        return 4;
    case 4:
        return 5;
    }
    return 0;
}

// 0x00000001409065D0
void sub_00000001409065D0(int nArg1, Object_140909580* pArg2)
{
    switch (nArg1)
    {
    case 1:
        sub_0000000140909580(pArg2, 6, (void*)"German Language Pack");
        break;
    case 2:
        sub_0000000140909580(pArg2, 7, (void*)"Spanish Language Pack");
        break;
    case 3:
        sub_0000000140909580(pArg2, 8, (void*)"French Language Pack");
        break;
    case 4:
        sub_0000000140909580(pArg2, 9, (void*)"Italian Language Pack");
        break;
    case 6:
        sub_0000000140909580(pArg2, 10, (void*)"Polish Language Pack");
        break;
    case 5:
        sub_0000000140909580(pArg2, 11, (void*)"Korean Language Pack");
        break;
    case 9:
        sub_0000000140909580(pArg2, 12, (void*)"Chinese(Trad) Language Pack");
        break;
    case 10:
        sub_0000000140909580(pArg2, 13, (void*)"Spanish(MX) Language Pack");
        break;
    case 11:
        sub_0000000140909580(pArg2, 14, (void*)"Japanese Language Pack");
        break;
    case 12:
        sub_0000000140909580(pArg2, 15, (void*)"Portuguese(BR) Language Pack");
        break;
    case 7:
        sub_0000000140909580(pArg2, 16, (void*)"Russian Language Pack");
        break;
    case 8:
        sub_0000000140909580(pArg2, 17, (void*)"Chinese(Simpl) Language Pack");
    }
    sub_0000000140908F90(pArg2);
}

// 0x0000000140906770
void sub_0000000140906770(int nArg1)
{
    if (nArg1 != -1 && nArg1)
    {
        LogWrite("LOCALE", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 218, "Using Locale %s", sub_0000000140F4C340(nArg1));
        Object_140906770 tLocal1;
        sub_0000000140340B00(&tLocal1, (void*)"locales/data/%s/data/local", sub_0000000140F4C340(nArg1));
        Object_140906770_1 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = sub_0000000140384160((Object_140384160*)pLocal2, &tLocal1);
        Object_140906770_2 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = sub_0000000140384160((Object_140384160*)pLocal5, (void*)"data/local");
        void* pLocal8 = g_0000000149E90900;
        *(long long*)g_0000000149E908D8 = (long long)sub_00000001434D11C0(pLocal8, pLocal7, pLocal4, 0x32C8);
        sub_000000014033CA50((void*)"locale overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908D8)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 227, "Failed to load localized data path: %s", &tLocal1);
        }
        sub_0000000140340B00(&tLocal1, (void*)"locales/audio/%s/data/local", sub_0000000140F4C340(nArg1));
        Object_140906770_3 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = sub_0000000140384160((Object_140384160*)pLocal9, &tLocal1);
        Object_140906770_4 tLocal13;
        void* pLocal12 = &tLocal13;
        void* pLocal14 = sub_0000000140384160((Object_140384160*)pLocal12, (void*)"data/local");
        void* pLocal15 = g_0000000149E90900;
        *(long long*)g_0000000149E908E0 = (long long)sub_00000001434D11C0(pLocal15, pLocal14, pLocal11, 0x32C8);
        sub_000000014033CA50((void*)"locale audio overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908E0)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 236, "Failed to load localized audio path: %s", &tLocal1);
        }
        sub_0000000140340B00(&tLocal1, (void*)"locales/data/%s/data/hd/local", sub_0000000140F4C340(nArg1));
        Object_140906770_5 tLocal17;
        void* pLocal16 = &tLocal17;
        void* pLocal18 = sub_0000000140384160((Object_140384160*)pLocal16, &tLocal1);
        Object_140906770_6 tLocal20;
        void* pLocal19 = &tLocal20;
        void* pLocal21 = sub_0000000140384160((Object_140384160*)pLocal19, (void*)"data/hd/local");
        void* pLocal22 = g_0000000149E90900;
        *(long long*)g_0000000149E908E8 = (long long)sub_00000001434D11C0(pLocal22, pLocal21, pLocal18, 0x32C8);
        sub_000000014033CA50((void*)"locale overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908E8)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 244, "Failed to load localized data path: %s", &tLocal1);
        }
        sub_0000000140340B00(&tLocal1, (void*)"locales/data/%s/data/hd/global/video", sub_0000000140F4C340(nArg1));
        Object_140906770_7 tLocal24;
        void* pLocal23 = &tLocal24;
        void* pLocal25 = sub_0000000140384160((Object_140384160*)pLocal23, &tLocal1);
        Object_140906770_8 tLocal27;
        void* pLocal26 = &tLocal27;
        void* pLocal28 = sub_0000000140384160((Object_140384160*)pLocal26, (void*)"data/hd/global/video");
        void* pLocal29 = g_0000000149E90900;
        *(long long*)g_0000000149E908F0 = (long long)sub_00000001434D11C0(pLocal29, pLocal28, pLocal25, 0x32C8);
        sub_000000014033CA50((void*)"locale overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908F0)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 253, "Failed to load localized data path: %s", &tLocal1);
        }
        sub_0000000140340B00(&tLocal1, (void*)"locales/audio/%s/data/hd/local", sub_0000000140F4C340(nArg1));
        Object_140906770_9 tLocal31;
        void* pLocal30 = &tLocal31;
        void* pLocal32 = sub_0000000140384160((Object_140384160*)pLocal30, &tLocal1);
        Object_140906770_10 tLocal34;
        void* pLocal33 = &tLocal34;
        void* pLocal35 = sub_0000000140384160((Object_140384160*)pLocal33, (void*)"data/hd/local");
        void* pLocal36 = g_0000000149E90900;
        *(long long*)g_0000000149E908F8 = (long long)sub_00000001434D11C0(pLocal36, pLocal35, pLocal32, 0x32C8);
        sub_000000014033CA50((void*)"locale audio overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908F8)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 262, "Failed to load localized audio path: %s", &tLocal1);
        }
    }
}

// 0x0000000140906D00
void sub_0000000140906D00(int nArg1)
{
    if (nArg1 != -1 && nArg1)
    {
        LogWrite("LOCALE", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 272, "Using Locale %s", sub_0000000140F4C340(nArg1));
        void* pLocal1 = sub_0000000140F4C340(nArg1);
        void* pLocal2 = sub_00000001419A9270();
        Object_140906D00 tLocal3;
        sub_0000000140340B00(&tLocal3, (void*)"%s/data/locales/data/%s/", pLocal2, pLocal1);
        sub_000000014033CA50((void*)"locale data overlay directory: %s\n", &tLocal3);
        Object_140906D00_1 tLocal5;
        void* pLocal4 = &tLocal5;
        *(long long*)g_0000000149E908D8 = (long long)sub_00000001434D0C70(sub_0000000140384160((Object_140384160*)pLocal4, &tLocal3), 1, 0x2713, 0, 0, (bool)1);
        void* pLocal6 = sub_0000000140F4C340(nArg1);
        void* pLocal7 = sub_00000001419A9270();
        sub_0000000140340B00(&tLocal3, (void*)"%s/data/locales/audio/%s/", pLocal7, pLocal6);
        sub_000000014033CA50((void*)"locale audio overlay directory: %s\n", &tLocal3);
        Object_140906D00_2 tLocal9;
        void* pLocal8 = &tLocal9;
        *(long long*)g_0000000149E908E0 = (long long)sub_00000001434D0C70(sub_0000000140384160((Object_140384160*)pLocal8, &tLocal3), 1, 0x2714, 0, 0, (bool)1);
    }
}

// 0x0000000140906EB0
static void sub_0000000140906EB0()
{
    void* pLocal1 = FOpenFile((void*)"data/global/DataVersionBuild.txt", 1);
    Object_14049AAE0** pLocal2 = (Object_14049AAE0**)(&pLocal1);
    if (*pLocal2)
    {
        sub_000000014049AAE0(*pLocal2);
        sub_0000000140480EA0(g_0000000149E908A8, sub_00000001419A91C0((sub_00000001419A91C0_Object*)*pLocal2));
        void* pLocal3 = sub_000000014033EFC0(g_0000000149E908A8);
        void* pLocal4 = sub_000000014033DF70(g_0000000149E908A8);
        Object_14049AAE0* pLocal5 = *pLocal2;
        FReadFile(pLocal5, pLocal4, pLocal3, nullptr);
        sub_00000001419A8F50(*pLocal2);
        return;
    }
    Object_140906EB0 tLocal6;
    Object_140906EB0* pLocal7 = &tLocal6;
    sub_0000000140387B90((LootFilterString*)g_0000000149E908A8, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, (void*)"UnknownLeaderboardName")));
}

// 0x0000000140908D50
void* sub_0000000140908D50(Object_140908D50* pArg1)
{
    sub_0000000140908C40(&pArg1->n10);
    sub_0000000140908C70(&pArg1->n40);
    return pArg1;
}

// 0x0000000140909080
void sub_0000000140909080(void* pArg1, ...)
{
    sub_0000000140907C40(g_00000001499904A8, (void*)"A Fixed sized vector tried to reallocate", (void*)"auto __cdecl Fog::fixed_vector_allocator<class blz::basic_embedded_string<char,32,struct blz::char_traits<char>,class blz::allocator<char> > >::allocate::<lambda_088749a333869dd522ecbe577bb0e9d3>::operator ()(...) const");
}

// 0x0000000140909240
static void sub_0000000140909240(Object_140909240** pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = &(*pArg1)->n10;
    unsigned char nLocal2 = nArg2;
    sub_000000014090A960(pLocal1, &nLocal2);
    void* pLocal3 = &(*pArg1)->n40;
    Object_140909240_1 tLocal4;
    unsigned char nLocal5;
    sub_00000001403D3C30(&tLocal4, pArg3, sub_0000000140335370(&nLocal5));
    sub_000000014090AA80(pLocal3, &tLocal4);
    sub_00000001403D4E00(&tLocal4);
}

// 0x0000000140909330
void sub_0000000140909330(void* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_00000001419FC550(nArg2);
}

// 0x0000000140909480
void sub_0000000140909480(Object_140909480* pArg1, ...)
{
    sub_0000000140907980(g_0000000149990368, (void*)"Failed to initialize file manager", &pArg1->p00->nF8);
}

// 0x0000000140909580
void sub_0000000140909580(Object_140909580* pArg1, unsigned char nArg2, void* pArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000140909CB0(&pArg1->n00), "m_func.Impl()");
    Object_140909580_1** pLocal1 = (Object_140909580_1**)sub_0000000140909CB0(&pArg1->n00);
    (*pLocal1)->p08(pLocal1, sub_0000000140908860(&nArg2), sub_0000000140472B30(&pArg3));
}

// 0x00000001409098A0
void sub_00000001409098A0(Object_1409098A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140909BD0(&pArg1->n08);
    void* pLocal2 = *(void**)sub_0000000140352190(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140908740(pArg2);
    sub_0000000140909240((Object_140909240**)pLocal1, nLocal3, pLocal2);
}

// 0x000000014090A1D0
void sub_000000014090A1D0(Object_14090A1D0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 20);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x000000014090A570
void sub_000000014090A570(void* pArg1, void* pArg2)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h"
    D2_ASSERT_ARGS(0, "0", "\"A Fixed sized vector tried to reallocate\"", sub_0000000140907AE0, "A Fixed sized vector tried to reallocate", "auto __cdecl Fog::fixed_vector_allocator<unsigned char>::allocate::<lambda_642dd20ef40adcdf7907b685255f5f9a>::operator ()(...) const");
    LogWrite((char const*)"FixedVector", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h", 35, (char const*)"A Fixed sized vector tried to reallocate [%s]", "unsigned char *__cdecl Fog::fixed_vector_allocator<unsigned char>::allocate(unsigned __int64)");
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    (*(Object_14090A570**)&pLocal1->pVtbl)->p08(pLocal1, pArg2, 1);
}

// 0x000000014090A640
void* sub_000000014090A640(void* pArg1, long long nArg2)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h"
    D2_ASSERT_ARGS(0, "0", "\"A Fixed sized vector tried to reallocate\"", sub_0000000140907C40, "A Fixed sized vector tried to reallocate", "auto __cdecl Fog::fixed_vector_allocator<class blz::basic_embedded_string<char,32,struct blz::char_traits<char>,class blz::allocator<char> > >::allocate::<lambda_088749a333869dd522ecbe577bb0e9d3>::operator ()(...) const");
    LogWrite((char const*)"FixedVector", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h", 35, (char const*)"A Fixed sized vector tried to reallocate [%s]", "class blz::basic_embedded_string<char,32,struct blz::char_traits<char>,class blz::allocator<char> > *__cdecl Fog::fixed_vector_allocator<class blz::basic_embedded_string<char,32,struct blz::char_traits<char>,class blz::allocator<char> > >::allocate(unsigned __int64)");
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    return pLocal1->pVtbl->p08(pLocal1, (void*)(nArg2 * 56), 8);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140909000

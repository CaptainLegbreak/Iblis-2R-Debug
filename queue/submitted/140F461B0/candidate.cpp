// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140F473E0(D2AssertSite*, const char*, void* const&);   // 0x0000000140F473E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message "\0s_strings.capacity()", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F473E0(&site, message, sub_00000001403C2A30((Object_1403C2A30*)g_000000014A890F28)); }() && (__debugbreak(), 0))))

bool sub_0000000140F47280(D2AssertSite*, const char*, void* const&);   // 0x0000000140F47280
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140F47280(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message "\0s_keys.capacity()", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F47280(&site, message, sub_00000001403C2A30((Object_1403C2A30*)g_000000014A890F50)); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_1403558F0;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140384160;
struct Object_1403C2A30;
struct Streamer;
struct Object_140F461B0;
struct Object_140F461B0_1;
struct Object_140F461B0_2;
struct Object_140F461B0_3;
struct Object_140F461B0_4;
struct Object_140F461B0_5;
struct Object_140F461B0_6;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_140F461B0
{
    long long _unk0x00[42];
};
struct Object_140F461B0_1
{
    void* _unk0x00[38];
};
struct Object_140F461B0_2
{
    void* _unk0x00[2];
};
struct Object_140F461B0_3
{
    void* _unk0x00[2];
};
struct Object_140F461B0_4
{
    void* _unk0x00[3];
};
struct Object_140F461B0_5
{
    void* _unk0x00[4];
};
struct Object_140F461B0_6
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x6];
    unsigned char n18;                  // 0x18
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000145D832D0[];   // 0x0000000145D832D0
extern void* g_0000000145D83640[];   // 0x0000000145D83640
extern short g_00000001499EFD14;   // 0x00000001499EFD14
extern char g_000000014A890E80[];   // 0x000000014A890E80
extern char g_000000014A890EA0[];   // 0x000000014A890EA0
extern char g_000000014A890EC8[];   // 0x000000014A890EC8
extern char g_000000014A890F28[];   // 0x000000014A890F28
extern char g_000000014A890F50[];   // 0x000000014A890F50
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001403C2A30(Object_1403C2A30*);   // 0x00000001403C2A30
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140691910(void*, Object_140384120);   // 0x0000000140691910
// iblis: differs an object is passed by value
void sub_00000001409CE6B0(void*, void*);   // 0x00000001409CE6B0
bool LoadStringTable(void*, unsigned char);   // 0x0000000140F45720
int sub_0000000140F47A80(void*);   // 0x0000000140F47A80
int sub_0000000140F47A90(void*);   // 0x0000000140F47A90
void sub_0000000140F48270(void*);   // 0x0000000140F48270
void sub_0000000140F48480(void*);   // 0x0000000140F48480
bool sub_0000000140F48650(void*, void*);   // 0x0000000140F48650
void* sub_0000000140F48990(void*);   // 0x0000000140F48990
void* sub_0000000140F4A3B0(void*, void*);   // 0x0000000140F4A3B0
void* sub_0000000140F4A5A0(void*, void*, void*);   // 0x0000000140F4A5A0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

struct Object_140F48A80;
struct Object_140F48A80
{
    unsigned int n00;                   // 0x00
};
bool sub_0000000140F47120(void*, void*, void*);   // 0x0000000140F47120
// iblis: differs what a check hands on is known by its address here
struct Object_140F48E00;
struct Object_140F48E00
{
    unsigned int n00;                   // 0x00
};

// 0x0000000140F461B0
bool sub_0000000140F461B0(unsigned char nArg1)
{
    void* pLocal1 = nArg1 ? (void*)g_000000014A890E80 : (void*)g_000000014A890EC8;
    void* pLocal2 = pLocal1;
    int nLocal3 = 0x13D620;
    int nLocal4 = 0x704E0;
    sub_0000000140336510(g_000000014A890F28, (void*)1300000);
    sub_0000000140336510(g_000000014A890F50, (void*)460000);
    unsigned char nLocal5 = 1;
    if (nArg1)
    {
        unsigned int nLocal6 = 0;
        for (; nLocal6 < (unsigned int)sub_0000000140F47A80(g_0000000145D83640); ++nLocal6)
        {
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Lang\\src\\StrTable.cpp"
            if (!BC_VERIFY_SAY(LoadStringTable((void*)((long long*)g_0000000145D83640)[nLocal6], nArg1), (&c0 = *(Object_140F48A80*)(&nLocal6)), "LoadStringTable(s_oldTranslationTablePaths[i], usingOldTranslations)", "\"String table failed to load, this will result in missing strings.\"\0s_oldTranslationTablePaths[i]", return sub_0000000140F47120(&site, (void*)"String table failed to load, this will result in missing strings.", (void**)g_0000000145D83640 + (&c0)->n00);))
            {
                nLocal5 = 0;
            }
        }
    }
    Object_140F461B0 tLocal7;
    sub_0000000140F48270(&tLocal7);
    unsigned int nLocal8 = 0;
    unsigned int nLocal9 = nLocal8;
    for (; nLocal9 < (unsigned int)sub_0000000140F47A90(g_0000000145D832D0); ++nLocal9)
    {
        void* pLocal10 = sub_00000001419855E0();
        Object_140F461B0_1 tLocal11;
        sub_00000001403558F0((Object_1403558F0*)(&tLocal11), (void*)((long long*)g_0000000145D832D0)[nLocal9]);
        Object_140F461B0_2 tLocal12;
        sub_00000001409CE6B0(&tLocal7, sub_0000000141985900((Streamer*)pLocal10, &tLocal12, &tLocal11, 1));
        ReleaseBuffer(*(Buffer*)(&tLocal12));
        ((Object_141321170_1404270D0*)(&tLocal11))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
    unsigned int nLocal13 = nLocal8;
    for (; nLocal13 < (unsigned int)sub_0000000140F47A90(g_0000000145D832D0); ++nLocal13)
    {
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Lang\\src\\StrTable.cpp"
        if (!BC_VERIFY_SAY(LoadStringTable((void*)((long long*)g_0000000145D832D0)[nLocal13], nArg1), (&c0 = *(Object_140F48E00*)(&nLocal13)), "LoadStringTable(s_stringTablePaths[i], usingOldTranslations)", "\"String table failed to load, this will result in missing strings.\"\0s_stringTablePaths[i]", return sub_0000000140F47120(&site, (void*)"String table failed to load, this will result in missing strings.", (void**)g_0000000145D832D0 + (&c0)->n00);))
        {
            nLocal5 = 0;
        }
    }
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Lang\\src\\StrTable.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001403C2A30((Object_1403C2A30*)g_000000014A890F28) <= (void*)0x13D620, "s_strings.capacity() <= STRING_MEMORY_SIZE", "StrTable has exceeded the maximum capacity for strings. Increase STRING_MEMORY_SIZE to at least:");
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Lang\\src\\StrTable.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140F47280(sub_00000001403C2A30((Object_1403C2A30*)g_000000014A890F50) <= (void*)0x704E0, "s_keys.capacity() <= KEY_MEMORY_SIZE", "StrTable has exceeded the maximum capacity for keys. Increase KEY_MEMORY_SIZE to at least:");
    Object_140F461B0_3 tLocal14;
    from_c_str((Object_140384160*)(&tLocal14), (void*)"strMissingString");
    Object_140F461B0_4 tLocal15;
    sub_0000000140F4A5A0(pLocal2, &tLocal15, &tLocal14);
    Object_140F461B0_5 tLocal16;
    if (sub_0000000140F48650(&tLocal15, sub_0000000140F4A3B0(pLocal2, &tLocal16)))
    {
        sub_0000000140691910(g_000000014A890EA0, Object_140384120((Object_140384120_1*)(&((Object_140F461B0_6*)sub_0000000140F48990(&tLocal15))->n18)));
        g_00000001499EFD14 = (short)((Object_140F461B0_6*)sub_0000000140F48990(&tLocal15))->n10;
    }
    unsigned char nLocal17 = nLocal5;
    sub_0000000140F48480(&tLocal7);
    return *(bool*)&nLocal17;
}

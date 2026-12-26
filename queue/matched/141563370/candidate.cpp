// iblis: std:c++17
#include "D2Assert.h"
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
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// A check whose report gets a message and the variables it speaks of.



bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370

struct Buffer;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_1405338E0;
struct Streamer;
struct Temp;
struct Object_141563370;
struct Object_141563370_1;
struct Object_141563370_2;
struct Object_141563370_3;
struct Object_141563370_4;
struct Object_141563370_5;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_141563370
{
    void* _unk0x00[2];
};
struct Object_141563370_1
{
    void* p00;                          // 0x00
};
struct Object_141563370_2
{
    long long _unk0x00[38];
};
struct Object_141563370_3
{
    void* _unk0x00[2];
};
struct Object_141563370_4
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_141563370_5
{
    void* p00;                          // 0x00
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct Class_14049A420
{
    void* operator->();   // 0x000000014049A420
    void* _unk0x00[1];
};
extern unsigned short g_0000000145F929DC;   // 0x0000000145F929DC
extern char g_0000000145F939C8[];   // 0x0000000145F939C8
extern char g_000000014AADF450[];   // 0x000000014AADF450
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* Handle_14052F3F0(void*, void*);   // 0x000000014052F3F0
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
bool sub_0000000141564330(D2AssertSite*, const char*, const void*);   // 0x0000000141564330
// iblis: differs the variables are handed on by their address
void sub_0000000141564530(void*);   // 0x0000000141564530
void* sub_0000000141564840(void*, void*, Temp);   // 0x0000000141564840
// iblis: differs eight bytes passed as an object
void* sub_0000000141564AB0(void*, void*);   // 0x0000000141564AB0
void sub_0000000141564D50(void*);   // 0x0000000141564D50
void* sub_0000000141565DE0(void*);   // 0x0000000141565DE0
void* sub_0000000141565E50(void*);   // 0x0000000141565E50
void* sub_0000000141565EB0(void*);   // 0x0000000141565EB0
void sub_0000000141565F10(void*, void*);   // 0x0000000141565F10
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0

namespace D2Sound { namespace FilesystemCallbacks { unsigned char OpenSoundFileSample(Object_141563370_5* pArg1, void* pArg2, void* pArg3); }}
// 0x0000000141563370
unsigned char D2Sound::FilesystemCallbacks::OpenSoundFileSample(Object_141563370_5* pArg1, void* pArg2, void* pArg3)
{
    Object_141563370 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F939C8, 1);
    unsigned short nLocal2 = g_0000000145F929DC;
    if (false)
    {
        sub_0000000141564530(&nLocal2);
    }
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg3 && !sub_00000001437763E0((unsigned char*)pArg3, (unsigned char*)(&nLocal2)), "openmode != nullptr && bcStrCmp(openmode, validMode) == 0", "openmode invalid or set to a bad value");
    if (!pArg2)
    {
        unsigned char nLocal3 = 0;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal3;
    }
    void* pLocal5;
    BC_ASSERT_WITH(sub_0000000141564840(sub_0000000141565DE0(g_000000014AADF450), sub_0000000141565E50(g_000000014AADF450), *(Temp*)sub_0000000141564AB0(&pLocal5, &pArg2)) == sub_0000000141565E50(g_000000014AADF450), "blz::find_if(s_retainedHandles.begin(), s_retainedHandles.end(), [&](const LiveSoundFile& f) { return f.fileHandle->GetDebugFilename() == fileName; }) == s_retainedHandles.end()", "\"Opening a file twice!\"", sub_0000000141564330, "Opening a file twice!", &pArg2);
    void* pLocal6 = sub_00000001419855E0();
    Object_141563370_2 tLocal7;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal7), pArg2);
    Object_141563370_3 tLocal8;
    sub_0000000141985900((Streamer*)pLocal6, &tLocal8, &tLocal7, 0);
    ((Object_141321170_1404270D0*)(&tLocal7))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    if (!sub_00000001405338E0((Object_1405338E0*)((Class_14049A420*)(&tLocal8))->operator->()))
    {
        unsigned char nLocal9 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal8));
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal9;
    }
    Object_141563370_4 tLocal10;
    Handle_14052F3F0(&tLocal10, &tLocal8);
    tLocal10.n10 = 0;
    sub_0000000141565F10(g_000000014AADF450, &tLocal10);
    sub_0000000141564D50(&tLocal10);
    void* pLocal11 = sub_0000000141565EB0(&tLocal8);
    pArg1->p00 = pLocal11;
    unsigned char nLocal12 = 1;
    ReleaseBuffer(*(Buffer*)(&tLocal8));
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal12;
}

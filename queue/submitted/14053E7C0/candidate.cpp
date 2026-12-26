// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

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

struct Allocator_1436E8960;
struct Buffer;
struct D2AssertSite;
struct D2HashedFileEntryStrc;
struct D2HashedFileStrc;
struct Object_1403558F0;
struct Object_14052F3B0;
struct Object_1405338E0;
struct Object_14054A4C0_4;
struct Object_14054AFB0;
struct Registry_1409A3300;
struct Streamer;
struct Object_14053E7C0;
struct Object_14053E7C0_1;
struct Object_14053E7C0_2;
struct Object_14053E7C0_3;
struct Object_14053E7C0_4;
struct Object_14053E7C0_5;
struct Object_14053E7C0_6;
struct Object_14053E7C0_7;
struct Object_14053E7C0_8;
struct Object_14053E7C0_9;
struct Object_14053E7C0
{
    long long _unk0x00[34];
};
struct Object_14053E7C0_1
{
    long long _unk0x00[32];
};
struct Object_14053E7C0_2
{
    void* _unk0x00[2];
};
struct Object_14053E7C0_3
{
};
struct Object_14053E7C0_4
{
    void* _unk0x00[2];
};
struct Object_14053E7C0_5
{
    void* _unk0x00[38];
};
struct Object_14053E7C0_6
{
    void* _unk0x00[3];
};
struct Object_14053E7C0_7
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};
struct Object_14053E7C0_8
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14053E7C0_9
{
    char _unk0x00[0x18];
    long long a18[1];
};
struct Interface_14053E7C0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000149DC73A0[];   // 0x0000000149DC73A0
extern char g_0000000149DC7590[];   // 0x0000000149DC7590
extern unsigned int g_0000000149DC75B8;   // 0x0000000149DC75B8
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014052F3B0(Object_14052F3B0*, void*);   // 0x000000014052F3B0
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
int sub_000000014053E450(void*);   // 0x000000014053E450
void GFX_GetBaseName(void*, void*);   // 0x000000014053E520
D2HashedFileEntryStrc* GFX_FindHashedEntry(D2HashedFileStrc*, char const*);   // 0x000000014053E630
bool sub_0000000140546570(D2AssertSite*, const void*);   // 0x0000000140546570
// iblis: differs the variables are handed on by their address
void* sub_0000000140546D50(void*);   // 0x0000000140546D50
void sub_0000000140547050(void*);   // 0x0000000140547050
void sub_00000001405478E0(Registry_1409A3300*, void*);   // 0x00000001405478E0
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_0000000140549D10(void*);   // 0x0000000140549D10
void* sub_000000014054A4C0(Object_14054A4C0_4*, void*, unsigned int);   // 0x000000014054A4C0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
bool sub_000000014054AA80(void*);   // 0x000000014054AA80
int sub_000000014054AFB0(Object_14054AFB0*);   // 0x000000014054AFB0
void sub_000000014054BA60(char*);   // 0x000000014054BA60
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" void exit(int);

// 0x000000014053E7C0
void* GFX_LoadHashedEntry(Object_14053E7C0_9* pArg1, void* pArg2)
{
    Object_14053E7C0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 260);
    GFX_GetBaseName(pArg2, &tLocal1);
    sub_000000014054BA60((char*)(&tLocal1));
    unsigned long long nLocal2 = strlen((const char*)(&tLocal1));
    if (nLocal2 >= 8)
    {
        Object_14053E7C0_1 tLocal3;
        sub_0000000140547950(&tLocal3, (void*)"'%s' (File Name > %i)", &tLocal1, 8);
#line 401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        BC_ASSERT_WITH(false, "0", "szTemp", sub_0000000140546570, &tLocal3);
        exit(-1);
        return 0;
    }
    if (!GFX_FindHashedEntry((D2HashedFileStrc*)pArg1, (char const*)(&tLocal1)))
    {
        Object_14053E7C0_2 tLocal4;
        sub_000000014052F3B0((Object_14052F3B0*)(&tLocal4), 0);
        void* pLocal5 = 0;
        void* pLocal6 = 0;
        Object_14053E7C0_3 tLocal8 = {};
        unsigned int nLocal7 = sub_0000000140549820(&tLocal8, &tLocal1);
        Object_14053E7C0_4 tLocal9;
        sub_000000014054A4C0((Object_14054A4C0_4*)g_0000000149DC7590, &tLocal9, nLocal7);
        if (!sub_000000014054AA80(&tLocal9))
        {
            pLocal5 = sub_0000000140549D10(&tLocal9);
            pLocal6 = (void*)(unsigned long long)(unsigned int)sub_000000014054AFB0((Object_14054AFB0*)(&tLocal9));
        }
        else
        {
            void* pLocal10 = sub_00000001419855E0();
            Object_14053E7C0_5 tLocal11;
            sub_00000001403558F0((Object_1403558F0*)(&tLocal11), pArg2);
            Object_14053E7C0_6 tLocal12;
            sub_0000000140531230(&tLocal4, sub_0000000141985900((Streamer*)pLocal10, &tLocal12, &tLocal11, 0));
            ReleaseBuffer(*(Buffer*)(&tLocal12));
            ((Object_141321170_1404270D0*)(&tLocal11))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
            if (!sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal4)))
            {
                DebugTrace("Failed to load file: %s\n", pArg2);
                false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 427), 0);
                void* pLocal13 = 0;
                ReleaseBuffer(*(Buffer*)(&tLocal4));
                return pLocal13;
            }
            pLocal5 = sub_000000014049AB90(sub_000000014049A420(&tLocal4));
            pLocal6 = sub_000000014054A7C0(sub_000000014049A420(&tLocal4));
        }
        void* pLocal14 = bc::AllocatorInstance();
        void* pLocal15 = ((Interface_14053E7C0*)pLocal14)->vf1(pLocal6, 16);
        memcpy(pLocal15, pLocal5, (unsigned long long)pLocal6);
        Object_14053E7C0_7* pLocal16 = (Object_14053E7C0_7*)sub_0000000140546D50(g_0000000149DC73A0);
        pLocal16->n08 |= 1;
        sub_00000001405478E0((Registry_1409A3300*)(&pLocal16->n10), &tLocal1);
        pLocal16->p18 = pLocal15;
        pLocal16->n0C = *(int*)((char*)&pLocal6 + 0);
        Object_14053E7C0_8* pLocal17 = (Object_14053E7C0_8*)pLocal16->p18;
        if (false)
        {
            sub_0000000140547050(&pLocal17);
        }
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        D2_ASSERT_TEXT(pLocal17->n02 <= 64, "swapCofHeader->bNumDirections <= 64");
        int nLocal18 = sub_000000014053E450(&tLocal1);
        pLocal16->p00 = (void*)pArg1->a18[nLocal18];
        pArg1->a18[nLocal18] = (long long)pLocal16;
        g_0000000149DC75B8 += pLocal16->n0C + 40ULL;
        void* pLocal19 = pLocal16;
        ReleaseBuffer(*(Buffer*)(&tLocal4));
        return pLocal19;
    }
    return 0;
}

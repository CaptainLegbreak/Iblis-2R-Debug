// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Buffer;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_14052F3B0;
struct Object_1405338E0;
struct Object_14054A4C0_4;
struct Streamer;
struct Object_14053EBF0;
struct Object_14053EBF0_1;
struct Object_14053EBF0_2;
struct Object_14053EBF0_3;
struct Object_14053EBF0_4;
struct Object_14053EBF0_5;
struct Object_14053EBF0_6;
struct Object_14053EBF0_7;
struct Object_14053EBF0_8;
struct Object_14053EBF0_9;
struct Object_14053EBF0_10;
struct Object_14053EBF0_11;
struct Object_14053EBF0_12;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_14053EBF0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    long long a18[1];
};
struct Object_14053EBF0_1
{
    void* _unk0x00[2];
};
struct Object_14053EBF0_2
{
    void* _unk0x00[2];
};
struct Object_14053EBF0_3
{
    void* _unk0x00[2];
};
struct Object_14053EBF0_4
{
    void* _unk0x00[38];
};
struct Object_14053EBF0_5
{
    void* _unk0x00[2];
};
struct Object_14053EBF0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned char a0C[12];
    unsigned char n18;                  // 0x18
};
struct Object_14053EBF0_7
{
    long long _unk0x00[32];
};
struct Object_14053EBF0_8
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14053EBF0_9
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};
struct Object_14053EBF0_10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_14053EBF0_11
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14053EBF0_12
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Interface_14053EBF0
{
    virtual void vf0();
    virtual void* vf1(TempA, int);
};
struct Interface_14053EBF0_1
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_14053EBF0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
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
extern char g_0000000145C2B650[];   // 0x0000000145C2B650
extern char g_0000000149DC7590[];   // 0x0000000149DC7590
extern unsigned int g_0000000149DC75B8;   // 0x0000000149DC75B8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014052F3B0(Object_14052F3B0*, void*);   // 0x000000014052F3B0
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
int sub_000000014053E450(void*);   // 0x000000014053E450
int sub_000000014053E730(void*);   // 0x000000014053E730
// iblis: differs the result is used here
void* sub_0000000140546DE0(void*, void*, void*);   // 0x0000000140546DE0
void sub_0000000140547050(void*);   // 0x0000000140547050
int sub_0000000140547870(void*, void*, ...);   // 0x0000000140547870
void* sub_000000014054A4C0(Object_14054A4C0_4*, void*, unsigned int);   // 0x000000014054A4C0
void* GetFileSize(void*);   // 0x000000014054A7C0
bool sub_000000014054AA80(void*);   // 0x000000014054AA80
void* sub_000000014054BC00(void*);   // 0x000000014054BC00
void* sub_000000014054C320(void*);   // 0x000000014054C320
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053EBF0
void sGFXLoadCofDataFile(Object_14053EBF0* pArg1, void* pArg2)
{
    if (pArg1->n00)
    {
        return;
    }
    Object_14053EBF0_1 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C2B650, 1);
    Object_14053EBF0_2 tLocal2;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal2), 0);
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    unsigned int nLocal5 = sub_000000014053E730(pArg2);
    Object_14053EBF0_3 tLocal6;
    sub_000000014054A4C0((Object_14054A4C0_4*)g_0000000149DC7590, &tLocal6, nLocal5);
    if (!sub_000000014054AA80(&tLocal6))
    {
        pLocal3 = sub_000000014054BC00(&tLocal6);
        pLocal4 = sub_000000014054C320(&tLocal6);
    }
    else
    {
        LogWrite("COF", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 497, "Falling back to blocking load for COF file %s not found in cache", pArg2);
        void* pLocal7 = sub_00000001419855E0();
        Object_14053EBF0_4 tLocal8;
        sub_00000001403558F0((Object_1403558F0*)(&tLocal8), pArg2);
        Object_14053EBF0_5 tLocal9;
        sub_0000000140531230(&tLocal2, sub_0000000141985900((Streamer*)pLocal7, &tLocal9, &tLocal8, 0));
        ReleaseBuffer(*(Buffer*)(&tLocal9));
        ((Object_141321170_1404270D0*)(&tLocal8))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
#line 501 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        D2_ASSERT_TEXT(sub_00000001405338E0((Object_1405338E0*)((Class_14049A420*)(&tLocal2))->operator->()), "hnd->IsValid()");
        pLocal3 = sub_000000014049AB90(((Class_14049A420*)(&tLocal2))->operator->());
        pLocal4 = GetFileSize(((Class_14049A420*)(&tLocal2))->operator->());
    }
    pArg1->n10 = *(int*)((char*)&pLocal4 + 0);
    void* pLocal10 = bc::AllocatorInstance();
    pArg1->p08 = ((Interface_14053EBF0*)pLocal10)->vf1(TempA{ (void*)(unsigned long long)pArg1->n10 }, 16);
    memcpy(pArg1->p08, pLocal3, (unsigned long long)pArg1->n10);
    ReleaseBuffer(*(Buffer*)(&tLocal2));
    sub_000000014033AAB0(&tLocal1);
    Object_14053EBF0_12* pLocal11 = (Object_14053EBF0_12*)pArg1->p08;
    unsigned int nLocal12 = pArg1->n10;
    unsigned int nLocal13 = 0;
    while (nLocal12)
    {
        Object_14053EBF0_6* pLocal14 = (Object_14053EBF0_6*)pLocal11;
        if (pLocal14->n04)
        {
            pLocal14->n04 = 0;
            Object_14053EBF0_7 tLocal15;
            sub_0000000140547870(&tLocal15, (void*)"[COF LOAD WARNING] '%s' (ptCofData->dwFlags != 0)\n", pArg2);
            sub_0000000141969E50((void*)"%s", &tLocal15);
            DebugTrace("%s", &tLocal15);
        }
        Object_14053EBF0_8* pLocal16 = (Object_14053EBF0_8*)(&pLocal14->n18);
        if (false)
        {
            sub_0000000140547050(&pLocal16);
        }
        pLocal16->n02 <= 64 || (_wassert(L"swapCofHeader->bNumDirections <= 64", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 540), 0);
        unsigned int nLocal17 = 24;
        pLocal11 = (Object_14053EBF0_12*)(&((char*)pLocal11)[nLocal17]);
        nLocal12 -= nLocal17;
#line 560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        D2_ASSERT_TEXT(strlen((const char*)pLocal14->a0C) == 7, "bcStrLen(ptCofData->szFileName) == 7");
#line 561 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        D2_ASSERT_TEXT((char)pLocal14->a0C[0], "ptCofData->szFileName[0] != '\\0'");
        pLocal11 = (Object_14053EBF0_12*)(&((char*)pLocal11)[pLocal14->n08]);
        nLocal12 -= pLocal14->n08;
        nLocal13 += pLocal14->n08 + 32ULL;
    }
    pLocal11 = (Object_14053EBF0_12*)pArg1->p08;
    nLocal12 = pArg1->n10;
    void* pLocal18 = bc::AllocatorInstance();
    void* pLocal19 = ((Interface_14053EBF0_1*)pLocal18)->vf1((unsigned long long)nLocal13, 16);
    Object_14053EBF0_11* pLocal20 = (Object_14053EBF0_11*)pLocal19;
    while (nLocal12)
    {
        Object_14053EBF0_9* pLocal21 = (Object_14053EBF0_9*)pLocal20;
        Object_14053EBF0_10* pLocal22 = (Object_14053EBF0_10*)pLocal11;
        pLocal21->n0C = pLocal22->n08;
        pLocal21->n08 = pLocal22->n04;
        sub_0000000140546DE0(&pLocal21->n10, &pLocal22->n0C, (void*)8);
        pLocal20 = (Object_14053EBF0_11*)(&pLocal20->n20);
        pLocal11 = (Object_14053EBF0_12*)(&pLocal11->n18);
        pLocal21->p18 = pLocal20;
        memcpy(pLocal20, pLocal11, (unsigned long long)pLocal21->n0C);
        pLocal20 = (Object_14053EBF0_11*)(&((char*)pLocal20)[pLocal21->n0C]);
        pLocal11 = (Object_14053EBF0_12*)(&((char*)pLocal11)[pLocal21->n0C]);
        nLocal12 -= (unsigned long long)pLocal21->n0C + 24;
        int nLocal23 = sub_000000014053E450(&pLocal21->n10);
        pLocal21->p00 = (void*)pArg1->a18[nLocal23];
        pArg1->a18[nLocal23] = (long long)pLocal21;
    }
    pArg1->n10 = nLocal13;
    void* pLocal24 = bc::AllocatorInstance();
    ((Interface_14053EBF0_2*)pLocal24)->vf4(Temp{ pArg1->p08 });
    pArg1->p08 = pLocal19;
    g_0000000149DC75B8 += pArg1->n10;
    pArg1->n00 = 1;
}

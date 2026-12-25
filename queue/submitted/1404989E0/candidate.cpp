// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
    char aUnknown01[1];
    char n02;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct Object_1403558F0;
struct Object_14049A1D0;
struct Object_14049A650_2;
struct Streamer;
struct sub_000000014033A950_Object;
struct Object_1404989E0;
struct Object_1404989E0_1;
struct Object_1404989E0_2;
struct Object_1404989E0_3;
struct Object_1404989E0_4;
struct Object_1404989E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1404989E0_1
{
    long long _unk0x00[32];
};
struct Object_1404989E0_2
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
};
struct Object_1404989E0_3
{
    void* _unk0x00[14];
};
struct Object_1404989E0_4
{
    void* _unk0x00[2];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000149D5BAB0[];   // 0x0000000149D5BAB0
extern Object_14049A650_2* g_0000000149D5BAB8;   // 0x0000000149D5BAB8
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_00000001404991F0(int);   // 0x00000001404991F0
bool sub_00000001404993C0(unsigned char, int, void*, int);   // 0x00000001404993C0
void sub_0000000140499AA0(void*, void*);   // 0x0000000140499AA0
bool sub_0000000140499BB0(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x0000000140499BB0
// iblis: differs the variables are handed on by their address
void* sub_000000014049A1D0(Object_14049A1D0*, unsigned char*, int*);   // 0x000000014049A1D0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x00000001404989E0
void sub_00000001404989E0(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = sub_00000001403A85A0(nArg1, nArg2);
    if (!pLocal1)
    {
        return;
    }
    if (sub_00000001404991F0(nArg2))
    {
        return;
    }
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp"
    BC_ASSERT_HAND(nArg2 >= 0 && nArg2 < DataTablesGetMonsterCount(nArg1), (&c0 = *(const char*)(&nArg2), &c1 = *(Reported* const*)(&pLocal1)), "nClass >= 0 && nClass < DataTablesGetMonsterCount(ver)", "\"Invalid class even though we got a monstats?\"", sub_0000000140499BB0, "Invalid class even though we got a monstats?", &c0, &c1->n00, &c1->n02);
    void* pLocal2;
    Lock_143E5C680(&pLocal2, g_0000000149D5BAB0);
    if (((Object_1404989E0*)g_0000000149D5BAB8)[nArg2].n00)
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return;
    }
    ((Object_1404989E0*)g_0000000149D5BAB8)[nArg2].n00 = 1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    Object_1404989E0_1 tLocal3;
    sub_00000001404993C0(nArg1, nArg2, &tLocal3, 256);
    Object_1404989E0_2 tLocal4;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal4), &tLocal3);
    void* pLocal6;
    Object_1404989E0_3 tLocal5;
    sub_0000000140499AA0(&tLocal5, sub_000000014049A1D0((Object_14049A1D0*)(&pLocal6), &nArg1, &nArg2));
    tLocal4.nB8 = 255;
    void* pLocal7 = sub_00000001419855E0();
    Object_1404989E0_4 tLocal8;
    sub_0000000141985900((Streamer*)pLocal7, &tLocal8, &tLocal4, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal8));
    ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
}

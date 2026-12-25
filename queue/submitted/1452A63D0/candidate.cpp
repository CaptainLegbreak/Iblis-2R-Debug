// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetTempPathW(int, void*);
extern "C" __declspec(dllimport) int __stdcall GetTempFileNameW(void*, void*, int, void*);
struct Object_1403C48E0_1;
struct Object_1431F3670;
struct Object_1452A63D0;
struct Object_1452A63D0_1;
struct Object_1452A63D0_2;
struct Object_1452A63D0_3;
struct Object_1452A63D0
{
    long long _unk0x00[65];
};
struct Object_1452A63D0_1
{
    short a00[260];
};
struct Object_1452A63D0_2
{
    long long _unk0x00[8];
};
struct Object_1452A63D0_3
{
    long long _unk0x00[18];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001403C48E0(Object_1403C48E0_1*, void*, void*);   // 0x00000001403C48E0
void sub_00000001431F3670(Object_1431F3670*);   // 0x00000001431F3670
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
extern "C" wchar_t* wcscat(wchar_t*, const wchar_t*);
void* sub_0000000144A98080(void*, int);   // 0x0000000144A98080
bool sub_00000001451E28F0(void*);   // 0x00000001451E28F0
void sub_00000001451E2BF0(void*, void*, int);   // 0x00000001451E2BF0
void* sub_00000001451FC420(void*, void*);   // 0x00000001451FC420
void sub_00000001451FC460(void*, void*);   // 0x00000001451FC460
void* sub_00000001451FF8A0(void*);   // 0x00000001451FF8A0

// 0x00000001452A63D0
unsigned char sub_00000001452A63D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1452A63D0 tLocal2 = {};
    Object_1452A63D0_1 tLocal3 = {};
    unsigned int nLocal1 = GetTempPathW(260, &tLocal2);
    if (nLocal1 > 260 || !nLocal1)
    {
        return 0;
    }
    sub_00000001451FC460(pArg2, &tLocal2);
    nLocal1 = GetTempFileNameW(&tLocal2, (void*)"B", 0, &tLocal3);
    if (!nLocal1)
    {
        return 0;
    }
    wcscat((wchar_t*)(&tLocal3), L".exe");
    int nLocal5;
    void* pLocal4 = sub_000000014337AD30(&nLocal5);
    void* pLocal6 = &tLocal3.a00[(long long)sub_00000001451FF8A0(pArg2)];
    Object_1452A63D0_2 tLocal7;
    sub_00000001451FC420(pArg3, sub_000000014337AD40(&tLocal7, pLocal6, pLocal4));
    sub_000000014337E900(&tLocal7);
    Object_1452A63D0_3 tLocal8;
    sub_0000000144A98080(&tLocal8, 1);
    sub_00000001451E2BF0(&tLocal8, &tLocal3, 20);
    if (!sub_00000001451E28F0(&tLocal8))
    {
        unsigned char nLocal9 = 0;
        sub_00000001431F3670((Object_1431F3670*)(&tLocal8));
        return (unsigned char)nLocal9;
    }
    void* pLocal10 = sub_000000014033EFC0(pArg1);
    void* pLocal11 = sub_0000000140362620(pArg1);
    sub_00000001403C48E0((Object_1403C48E0_1*)(&tLocal8), pLocal11, pLocal10);
    unsigned char nLocal12 = 1;
    sub_00000001431F3670((Object_1431F3670*)(&tLocal8));
    return (unsigned char)nLocal12;
}

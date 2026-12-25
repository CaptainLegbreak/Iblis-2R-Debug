// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2Record140F84200Strc;
struct Object_141560470;
struct Object_14156B630;
struct Object_14157FE90;
struct sub_000000014033A950_Object;
struct Object_141567FD0;
struct Object_141567FD0_1;
struct Object_141567FD0_2;
struct Object_141567FD0_3;
struct Object_141567FD0_4;
struct Object_141567FD0_5;
struct Object_141567FD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x57];
    int n68;                            // 0x68
};
struct Object_141567FD0_1
{
    long long _unk0x00[5];
};
struct Object_141567FD0_2
{
    void* _unk0x00[2];
};
struct Object_141567FD0_3
{
    long long _unk0x00[1];
};
struct Object_141567FD0_4
{
    int n00;                            // 0x00
};
struct Object_141567FD0_5
{
    void* _unk0x00[2];
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140678E30(void*);   // 0x0000000140678E30
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_0000000140868050(void*);   // 0x0000000140868050
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
bool sub_0000000140D85B10(D2AssertSite*, const char*);   // 0x0000000140D85B10
// iblis: differs the variables are handed on by their address
void* TryGetSoundEngine(Object_141560470*);   // 0x000000014155D3C0
void* sub_000000014156B630(void*, void*, Object_14156B630*);   // 0x000000014156B630
void* sub_000000014156B730(void*);   // 0x000000014156B730
void* sub_000000014156C090(float, int);   // 0x000000014156C090
bool sub_000000014156ED60(void*, void*);   // 0x000000014156ED60
void sub_0000000141575A90(void*);   // 0x0000000141575A90
void sub_0000000141575B30(void*);   // 0x0000000141575B30
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
void* sub_000000014157A740(void*, void*);   // 0x000000014157A740
float sub_000000014157A7D0(D2Record140F84200Strc*);   // 0x000000014157A7D0
bool sub_000000014157E3D0(void*);   // 0x000000014157E3D0
void* sub_000000014157FE90(Object_14157FE90*);   // 0x000000014157FE90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141567FD0
int sub_0000000141567FD0(void* pArg1)
{
#line 1166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001406D0AB0(pArg1, 0), "hSample != nullptr", "\"Invalid sound sample!\"", sub_0000000140D85B10, "Invalid sound sample!"))
    {
        return 0;
    }
    Object_141567FD0* pLocal5 = (Object_141567FD0*)sub_000000014156B730(pArg1);
    void* pLocal6;
    Lock_143E5C680(&pLocal6, &pLocal5->n00);
    void* pLocal7;
    Lock_143E5C680(&pLocal7, &pLocal5->n08);
    if (sub_000000014156ED60(&pLocal5->n10, 0))
    {
        LogWrite("D2Sound", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp", 0x498, "Tried to get playback position on sample that is not ready yet!");
        int nLocal1 = 0;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal7));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
        return nLocal1;
    }
    Object_141567FD0_1 tLocal8;
    TryGetSoundEngine((Object_141560470*)(&tLocal8));
    if (!sub_000000014157E3D0(&tLocal8))
    {
        int nLocal9 = pLocal5->n68;
        void* pLocal10 = sub_0000000141576A90(&pLocal5->n10);
        Object_141567FD0_2 tLocal12;
        float fLocal11 = sub_000000014157A7D0((D2Record140F84200Strc*)sub_0000000141576A70(sub_000000014157A740(pLocal10, &tLocal12)));
        int nLocal2 = (int)(long long)sub_000000014156C090(fLocal11, nLocal9);
        sub_0000000141575B30(&tLocal12);
        sub_0000000141575A90(&tLocal8);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal7));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
        return nLocal2;
    }
    Object_141567FD0_3 tLocal13;
    sub_000000014156B630(&tLocal13, sub_000000014157FE90((Object_14157FE90*)(&tLocal8)), (Object_14156B630*)pLocal5);
    if (sub_00000001408F4C40(&tLocal13))
    {
        pLocal5->n68 = ((Object_141567FD0_4*)sub_0000000140868050(&tLocal13))->n00;
        int nLocal14 = pLocal5->n68;
        void* pLocal15 = sub_0000000141576A90(&pLocal5->n10);
        Object_141567FD0_5 tLocal17;
        float fLocal16 = sub_000000014157A7D0((D2Record140F84200Strc*)sub_0000000141576A70(sub_000000014157A740(pLocal15, &tLocal17)));
        int nLocal3 = (int)(long long)sub_000000014156C090(fLocal16, nLocal14);
        sub_0000000141575B30(&tLocal17);
        sub_0000000140678E30(&tLocal13);
        sub_0000000141575A90(&tLocal8);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal7));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
        return nLocal3;
    }
    int nLocal4 = 0;
    sub_0000000140678E30(&tLocal13);
    sub_0000000141575A90(&tLocal8);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal7));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
    return nLocal4;
}

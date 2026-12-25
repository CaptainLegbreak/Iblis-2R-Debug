// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct Object_141576F50;
struct Object_141576F50_1;
struct Object_141576F50_2;
struct Object_141576F50_3;
struct Object_141576F50_4;
struct Object_141576F50_5;
struct Object_141576F50_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
};
struct Object_141576F50_4
{
    void* _unk0x00[4];
};
struct Object_141576F50_3
{
    void* _unk0x00[2];
};
struct Object_141576F50_2
{
    char _unk0x00[0x10];
};
struct Object_141576F50_1
{
    void* _unk0x00[2];
};
struct Object_141576F50
{
    void* _unk0x00[2];
};

extern char g_0000000145F959B0[];   // 0x0000000145F959B0
extern char g_0000000145F95A50[];   // 0x0000000145F95A50
extern char g_000000014AADFBB0[];   // 0x000000014AADFBB0
extern char g_000000014AADFC88[];   // 0x000000014AADFC88
extern char g_000000014AADFCD8[];   // 0x000000014AADFCD8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
bool sub_0000000141564700(void*, void*, int);   // 0x0000000141564700
void sProcessSoundStopRequests();   // 0x000000014156A730
void sProcessSoundStartRequests();   // 0x000000014156A870
void sSamplePushAllProperties(void*, void*);   // 0x000000014156B800
void* sub_0000000141574B20(void*, void*);   // 0x0000000141574B20
void* sub_0000000141576BA0(void*);   // 0x0000000141576BA0
void* sub_000000014157CAD0(void*);   // 0x000000014157CAD0
void* sub_000000014157D850(void*);   // 0x000000014157D850

// 0x0000000141576F50
bool sub_0000000141576F50(void* pArg1, unsigned char nArg2)
{
    Object_141576F50 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F959B0, 1);
    unsigned char nLocal2 = 1;
    bool previousState = sub_0000000141564700(g_000000014AADFBB0, &nLocal2, 5);
    if (previousState)
    {
        bool bLocal3 = false;
        sub_000000014033AAB0(&tLocal1);
        return bLocal3;
    }
    sProcessSoundStopRequests();
    sProcessSoundStartRequests();
    Object_141576F50_1 tLocal4;
    sub_000000014033A3B0(&tLocal4, g_0000000145F95A50, 1);
    void* pLocal5;
    sub_0000000140A26B90(&pLocal5, g_000000014AADFCD8);
    void* pLocal6 = g_000000014AADFC88;
    Object_141576F50_2* pLocal7 = (Object_141576F50_2*)sub_000000014157CAD0(pLocal6);
    for (Object_141576F50_2* pLocal8 = (Object_141576F50_2*)sub_000000014157D850(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_141576F50_2* pLocal9 = pLocal7;
        Object_141576F50_3 tLocal10;
        Object_141576F50_3* pLocal11 = &tLocal10;
        void* pLocal12 = sub_0000000141574B20(pLocal11, nullptr);
        void* pLocal13 = sub_0000000141576BA0(pLocal9);
        sSamplePushAllProperties(pLocal13, pLocal12);
    }
    sub_0000000140A26BD0(&pLocal5);
    sub_000000014033AAB0(&tLocal4);
    Object_141576F50_4 tLocal14;
    Object_141576F50_5* pLocal15 = (Object_141576F50_5*)sub_00000001415610E0(GetSoundEngine(&tLocal14));
    pLocal15->Slot12();
    sub_0000000141560B90(&tLocal14);
    unsigned char nLocal16 = 0;
    previousState = sub_0000000141564700(g_000000014AADFBB0, &nLocal16, 5);
#line 344 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    D2_ASSERT_MESSAGE(previousState, "Bad state! We were running but async active wasn't true!");
    bool bLocal17 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal17;
}

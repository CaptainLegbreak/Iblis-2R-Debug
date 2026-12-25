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
struct Object_14074C0B0;
struct Object_140FC1AB0;
struct Object_140FC3390;
struct Registry_1409A3300;
struct Object_140FBDBE0;
struct Object_140FBDBE0_1;
struct Object_140FBDBE0_2;
struct Object_140FBDBE0_3;
struct Object_140FBDBE0_4;
struct Object_140FBDBE0_4;
struct Object_140FBDBE0_6;
struct Object_140FBDBE0_7;
struct Object_140FBDBE0_8;
struct Object_140FBDBE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3C];
    unsigned char n51;                  // 0x51
    char _unk0x52[0x3C];
    unsigned char n8E;                  // 0x8E
    char _unk0x8F[0x1];
};
struct Object_140FBDBE0_1
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0xB7];
    int n388;                           // 0x388
    int n38C;                           // 0x38C
    char _unk0x390[0x98];
    void* p428;                         // 0x428
    char _unk0x430[0x10];
    void* p440;                         // 0x440
    void* p448;                         // 0x448
    char _unk0x450[0x30];
    void* p480;                         // 0x480
    void* p488;                         // 0x488
    void* p490;                         // 0x490
    int n498;                           // 0x498
};
struct Object_140FBDBE0_2
{
    long long _unk0x00[3];
};
struct Object_140FBDBE0_3
{
    unsigned int n00;                   // 0x00
};
struct Object_140FBDBE0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
};
struct Object_140FBDBE0_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140FBDBE0_7
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_140FBDBE0_8
{
    long long _unk0x00[18];
};

extern char g_000000014A89FC80[];   // 0x000000014A89FC80
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403AE1C0(D2AssertSite*, const char*);   // 0x00000001403AE1C0
// iblis: differs the variables are handed on by their address
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void* sub_000000014065CA70(int);   // 0x000000014065CA70
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
void* sub_0000000140F53D60();   // 0x0000000140F53D60
int sub_0000000140FC12A0(void*, void*);   // 0x0000000140FC12A0
int sub_0000000140FC12F0(void*, void*);   // 0x0000000140FC12F0
void* sub_0000000140FC1AB0(Object_140FC1AB0*);   // 0x0000000140FC1AB0
void* sub_0000000140FC2300(void*, void*);   // 0x0000000140FC2300
void* sub_0000000140FC3390(Object_140FC3390*);   // 0x0000000140FC3390
unsigned char sub_0000000143C5DCC0(unsigned short, int, unsigned char);   // 0x0000000143C5DCC0

// 0x0000000140FBDBE0
void* sub_0000000140FBDBE0(Object_140FBDBE0_1* pArg1, void* pArg2)
{
    Object_140FBDBE0 tLocal1;
    sub_0000000140FC1AB0((Object_140FC1AB0*)(&tLocal1));
    int nLocal2 = -1;
    if (sub_00000001408F4C40(&pArg1->n2D0))
    {
        void* pLocal3 = (Object_140FBDBE0_2*)g_000000014A89FC80 + pArg1->n388;
        void* pLocal4 = (void*)(unsigned long long)((Object_140FBDBE0_3*)sub_00000001408F4C80(&pArg1->n2D0))->n00;
        Object_140FBDBE0_4 tLocal5;
        tLocal5 = *(Object_140FBDBE0_4*)sub_0000000140FC2300(pLocal3, pLocal4);
        if (tLocal5.n04 != 50)
        {
            nLocal2 = tLocal5.n04;
        }
        else
        {
#line 648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\GameCreatorPanel.cpp"
            if (BC_VERIFY_VALUE_WITH(tLocal5.n00 != 42, "questData.questField != QUEST_NUM_FIELDS", "\"Invalid data. A valid questField or questId must be assigned.\"", sub_00000001403AE1C0, "Invalid data. A valid questField or questId must be assigned."))
            {
                nLocal2 = ((Object_140FBDBE0_6*)sub_000000014065CA70(tLocal5.n00))->n10;
            }
        }
    }
    tLocal1.n00 = nLocal2;
    tLocal1.n04 = pArg1->n38C;
    tLocal1.n08 = 99;
    if (pArg1->p490 && sub_000000014074C0B0((Object_14074C0B0*)pArg1->p490) && pArg1->p488)
    {
        void* pLocal6 = sub_0000000140FC3390((Object_140FC3390*)pArg1->p488);
        int nLocal7 = 99;
        tLocal1.n08 = sub_0000000140FC12A0(pLocal6, &nLocal7);
    }
    void* pLocal8 = sub_0000000140FC3390((Object_140FC3390*)pArg1->p480);
    int nLocal9 = 8;
    tLocal1.n0C = sub_0000000140FC12F0(pLocal8, &nLocal9);
    tLocal1.n10 = pArg1->n498;
    Object_140FBDBE0_7* pLocal10 = (Object_140FBDBE0_7*)sub_0000000140F53D60();
    if (pArg1->p428 && pLocal10 && sub_0000000143C5DCC0(pLocal10->n122, pArg1->n38C, pLocal10->n124))
    {
        tLocal1.n8E = (unsigned char)sub_000000014074C0B0((Object_14074C0B0*)pArg1->p428);
    }
    else
    {
        tLocal1.n8E = 0;
    }
    if (pArg1->p440 && !pArg1->n388)
    {
        sub_00000001404853B0((Registry_1409A3300*)(&tLocal1.n14), c_str(sub_00000001408F4AF0(pArg1->p440)));
    }
    if (pArg1->p448)
    {
        sub_00000001404853B0((Registry_1409A3300*)(&tLocal1.n51), c_str(sub_00000001408F4AF0(pArg1->p448)));
    }
    *(Object_140FBDBE0_8*)pArg2 = *(Object_140FBDBE0_8*)(&tLocal1);
    return pArg2;
}

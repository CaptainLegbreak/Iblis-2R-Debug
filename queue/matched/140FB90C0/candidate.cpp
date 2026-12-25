// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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

struct Buffer;
struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_140FBDBE0_1;
struct Object_140FC09C0;
struct Object_140FB90C0;
struct Object_140FB90C0_1;
struct Object_140FB90C0_2;
struct Object_140FB90C0_3;
struct Object_140FB90C0_4;
struct Object_140FB90C0_4;
struct Object_140FB90C0_6;
struct Object_140FB90C0_7;
struct Object_140FB90C0_8;
struct Object_140FB90C0_9;
struct Object_140FB90C0_10;
struct Object_140FB90C0_11;
struct Object_140FB90C0_12;
struct Object_140FB90C0_13;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140FB90C0
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x87];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x7];
    unsigned char n360;                 // 0x360
    char _unk0x361[0x27];
    int n388;                           // 0x388
    char _unk0x38C[0xA4];
    void* p430;                         // 0x430
    void* p438;                         // 0x438
    void* p440;                         // 0x440
    void* p448;                         // 0x448
};
struct Object_140FB90C0_1
{
    long long _unk0x00[5];
};
struct Object_140FB90C0_2
{
    long long _unk0x00[3];
};
struct Object_140FB90C0_3
{
    unsigned int n00;                   // 0x00
};
struct Object_140FB90C0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
};
struct Object_140FB90C0_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140FB90C0_7
{
    Object_140FB90C0_7() = default;
    Object_140FB90C0_7(int, int, int);
    long long _unk0x00[17];
};
struct Object_140FB90C0_8
{
    long long _unk0x00[36];
};
struct Object_140FB90C0_9
{
    long long _unk0x00[36];
};
struct Object_140FB90C0_10
{
    char _unk0x00[0xDF0];
    unsigned char aDF0[3];
    unsigned char nDF3;                 // 0xDF3
};
struct Object_140FB90C0_11
{
    long long _unk0x00[18];
};
struct Object_140FB90C0_12
{
    long long _unk0x00[36];
};
struct Object_140FB90C0_13
{
    long long _unk0x00[36];
};

extern char g_000000014A89FC80[];   // 0x000000014A89FC80
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140FB90C0_7, Object_140FB90C0_7);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140FB90C0_7 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001403AE1C0(D2AssertSite*, const char*);   // 0x00000001403AE1C0
// iblis: differs the variables are handed on by their address
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_000000014065CA70(int);   // 0x000000014065CA70
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
unsigned char sub_0000000140906580(int);   // 0x0000000140906580
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140FBDBE0(Object_140FBDBE0_1*, void*);   // 0x0000000140FBDBE0
void* sub_0000000140FC09C0(Object_140FC09C0*, void*);   // 0x0000000140FC09C0
void* sub_0000000140FC2300(void*, void*);   // 0x0000000140FC2300
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void* sub_00000001415B20E0(void*);   // 0x00000001415B20E0
bool sub_00000001419FC520(int);   // 0x00000001419FC520

// 0x0000000140FB90C0
void sub_0000000140FB90C0(Object_140FB90C0* pArg1)
{
    if (pArg1->n358)
    {
        if (pArg1->n388 || (pArg1->p438 && !sub_000000014040F370(pArg1->p438) && pArg1->p430 && sub_000000014040F370(pArg1->p430) && pArg1->p440))
        {
            Object_140FB90C0_1 tLocal1;
            InlineString16(&tLocal1);
            if (!pArg1->n388)
            {
                Erase(&tLocal1, sub_00000001408F4AF0(pArg1->p440));
            }
            else
            {
                if (sub_00000001408F4C40(&pArg1->n2D0))
                {
                    int nLocal2 = 50;
                    void* pLocal3 = (Object_140FB90C0_2*)g_000000014A89FC80 + pArg1->n388;
                    void* pLocal4 = (void*)(unsigned long long)((Object_140FB90C0_3*)sub_00000001408F4C80(&pArg1->n2D0))->n00;
                    Object_140FB90C0_4 tLocal5;
                    tLocal5 = *(Object_140FB90C0_4*)sub_0000000140FC2300(pLocal3, pLocal4);
                    if (tLocal5.n04 != 50)
                    {
                        nLocal2 = tLocal5.n04;
                    }
                    else
                    {
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\GameCreatorPanel.cpp"
                        if (BC_VERIFY_VALUE_WITH(tLocal5.n00 != 42, "questData.questField != QUEST_NUM_FIELDS", "\"Invalid data. A valid questField or questId must be assigned.\"", sub_00000001403AE1C0, "Invalid data. A valid questField or questId must be assigned."))
                        {
                            nLocal2 = ((Object_140FB90C0_6*)sub_000000014065CA70(tLocal5.n00))->n10;
                        }
                    }
                    if (nLocal2 != 50)
                    {
                        sub_000000014033DA40(&tLocal1, (void*)"_%di", nLocal2);
                    }
                }
            }
            sub_00000001415B20E0(&pArg1->n360);
            Object_140FB90C0_8 tLocal7;
            void* pLocal6 = sub_0000000140355A80((Object_140355A80*)(&tLocal7), sub_000000014035B680_Arg((void*)"GamesList", (void*)9), sub_000000014035B680_Arg((void*)"SetGameNameFilter", (void*)17));
            void* pLocal8 = c_str(&tLocal1);
            UISystem::Broadcast(sub_0000000140390D80(pLocal6, pLocal8));
            sub_0000000140356B90((Object_140356B90*)(&tLocal7));
            Object_140FB90C0_9 tLocal10;
            void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            void* pLocal11 = sub_0000000140699950(pArg1);
            UISystem::Broadcast(sub_0000000140390D80(pLocal9, pLocal11));
            sub_0000000140356B90((Object_140356B90*)(&tLocal10));
            FreeBuffer(*(Buffer*)(&tLocal1));
        }
        return;
    }
    Object_140FB90C0_10* pLocal12 = (Object_140FB90C0_10*)sub_0000000140F53D60();
    if ((pArg1->n388 || (pArg1->p440 && !sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p440)) && pArg1->p430 && sub_000000014040F370(pArg1->p430) && pArg1->p438 && pArg1->p448 && (!sub_000000014040F370(pArg1->p438) || !sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p448))))) && pLocal12)
    {
        sub_00000001415B20E0(&pArg1->n360);
        int nLocal13 = pLocal12->aDF0[(unsigned int)pLocal12->nDF3];
        unsigned char nLocal14 = sub_0000000140906580(nLocal13);
        if (sub_00000001419FC520(nLocal14))
        {
            Object_140FB90C0_11 tLocal15;
            sub_0000000140FBDBE0((Object_140FBDBE0_1*)pArg1, &tLocal15);
            Object_140FB90C0_12 tLocal17;
            void* pLocal16 = sub_0000000140355A80((Object_140355A80*)(&tLocal17), sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"CreateConsoleGame", (void*)17));
            UISystem::Broadcast(sub_0000000140FC09C0((Object_140FC09C0*)pLocal16, &tLocal15));
            sub_0000000140356B90((Object_140356B90*)(&tLocal17));
            return;
        }
        Object_140FB90C0_13 tLocal18;
        sub_0000000140385CB0((Object_140385CB0*)(&tLocal18));
        void* pLocal19 = StrGetStringByKey(Object_140384160((void*)"strOk"));
        void* pLocal20 = StrGetStringByKey(Object_140384160((void*)"DataNotDownloaded"));
        sub_0000000141590370(pLocal20, pLocal19, &tLocal18, 0);
        sub_0000000140356B90((Object_140356B90*)(&tLocal18));
    }
}

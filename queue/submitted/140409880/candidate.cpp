// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2UIManagerStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14158E890_2;
struct Object_1415CD220_2;
struct UNIT;
struct Object_140409880;
struct Object_140409880_1;
struct Object_140409880_2;
struct Object_140409880_3;
struct Object_140409880_4;
struct Object_140409880;
struct Object_140409880_6;
struct Object_140409880
{
    void* _unk0x00[17];
};
struct Object_140409880_1
{
    void* _unk0x00[18];
};
struct Object_140409880_2
{
    void* _unk0x00[18];
};
struct Object_140409880_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[16];
};
struct Object_140409880_4
{
    void* _unk0x00[18];
};
struct Object_140409880_6
{
    long long _unk0x00[36];
};

extern char g_0000000149D3B130[32];   // 0x0000000149D3B130
// iblis: differs the way it is written here gives the same code, and the types are placeholders
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_140409880, Object_140409880);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void sub_00000001404072E0(unsigned char, unsigned char);   // 0x00000001404072E0
void sub_00000001404073F0(unsigned char, unsigned char);   // 0x00000001404073F0
void sub_00000001404091B0(int);   // 0x00000001404091B0
void sub_00000001404093A0(int);   // 0x00000001404093A0
bool sub_00000001404094D0(int, int, unsigned char);   // 0x00000001404094D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD220(Object_1415CD220_2*, unsigned char);   // 0x00000001415CD220

// 0x0000000140409880
bool sub_0000000140409880(int nArg1, int nArg2, unsigned char nArg3)
{
#line 2857 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"
    D2_ASSERT_TEXT(nArg2 <= 2, "state <= UI_TOGGLE");
    unsigned char nLocal1 = sub_00000001404032B0(nArg1);
    if (sub_000000014036B040() && (nArg1 == 29 || nArg1 == 30))
    {
        return false;
    }
    if (!sub_00000001404094D0(nArg1, nArg2, 1))
    {
        return false;
    }
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    bool nLocal3 = pLocal2 && !UnitGetType((UNIT*)pLocal2) && !UnitIsDead((UNIT*)pLocal2);
    switch (nArg2)
    {
    case 0:
        if (!pLocal2 || nLocal3)
        {
            g_0000000149D3B130[nArg1] = 1;
        }
        break;
    case 1:
        g_0000000149D3B130[nArg1] = 0;
        break;
    case 2:
        if (!pLocal2 || nLocal3 || nArg1 == 5)
        {
            g_0000000149D3B130[nArg1] = !nLocal1 ? 1 : 0;
        }
    }
    unsigned char nLocal4 = sub_00000001404032B0(nArg1);
    if (!nLocal1 && nLocal4)
    {
        sub_00000001404091B0(nArg1);
    }
    if (nLocal1 && !nLocal4)
    {
        sub_00000001404093A0(nArg1);
    }
    if (nLocal1 != nLocal4 && !sub_0000000140336790())
    {
        switch (nArg1)
        {
        case 11:
        case 13:
        case 22:
        case 24:
        case 25:
            sub_00000001403F2EE0(nLocal4 ? 3 : 0);
            break;
        case 1:
        case 4:
            sub_00000001404073F0(nLocal4, nArg3);
            break;
        case 2:
        case 14:
        case 15:
        case 19:
        case 21:
        case 30:
            sub_00000001404072E0(nLocal4, nArg3);
        }
    }
    void* pLocal5 = sub_00000001404032D0(nArg1);
    Object_140409880_3 tLocal8;
    if (pLocal5)
    {
        Object_140409880_2 tLocal7;
        Object_140409880_1 tLocal6;
        *(Object_140409880*)(&tLocal8.n08) = *(Object_140409880*)(nLocal4 ? sub_000000014035B680_Arg(&tLocal6, (void*)"OpenPanel", (void*)9) : sub_000000014035B680_Arg(&tLocal7, (void*)"ClosePanel", (void*)10));
        Object_140409880 tLocal10;
        Object_140409880_4 tLocal9;
        tLocal10 = *(Object_140409880*)sub_000000014035B680_Arg(&tLocal9, (void*)"PanelManager", (void*)12);
        Object_140409880_6 tLocal12;
        void* pLocal11 = sub_0000000140355A80((Object_140355A80*)(&tLocal12), tLocal10, *(Object_140409880*)(&tLocal8.n08));
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal11, pLocal5));
        sub_0000000140356B90((Object_140356B90*)(&tLocal12));
    }
    if (nLocal1 != nLocal4)
    {
        tLocal8.p00 = sub_000000014158F8B0();
        sub_00000001415CD220((Object_1415CD220_2*)tLocal8.p00, 0);
    }
    return true;
}

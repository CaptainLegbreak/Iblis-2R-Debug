// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_14069E330;
struct Object_1408E0D90;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1415B0C20;
struct Object_1415B16D0;
struct Object_1415D8460_1;
struct Object_1415D84B0_1;
struct Object_141614940;
struct Object_143F7FA20;
struct Object_143F80160;
struct Object_143F7F790;
struct Object_143F7F790_1;
struct Object_143F7F790_2;
struct Object_143F7F790_3;
struct Object_143F7F790_4;
struct Object_143F7F790_5;
struct Object_143F7F790
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    char _unk0x178[0x60];
    int n1D8;                           // 0x1D8
};
struct Object_143F7F790_1
{
    long long _unk0x00[5];
};
struct Object_143F7F790_2
{
    void* _unk0x00[2];
};
struct Object_143F7F790_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_143F7F790_4
{
    void* _unk0x00[2];
};
struct Object_143F7F790_5
{
    Object_143F7F790_5() = default; Object_143F7F790_5(int);
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_1415B0CE0
{
    void sub_00000001415B0CE0(int);   // 0x00000001415B0CE0
    void* _unk0x00[1];
};
extern bool g_0000000149E9F0AF;   // 0x0000000149E9F0AF
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001415D84B0(Object_1415D84B0_1*, void*);   // 0x00000001415D84B0
void* sub_0000000141600200(void*);   // 0x0000000141600200
void* sub_0000000143F7FA20(Object_143F7FA20*, void*, Object_1408E0D90*);   // 0x0000000143F7FA20
void sub_0000000143F80160(Object_143F80160*, short*, Object_141614940*);   // 0x0000000143F80160

// 0x0000000143F7F790
void sub_0000000143F7F790(Object_143F7F790* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141600200(pArg1->p170);
    void* pLocal2 = sub_00000001406994F0(pLocal1, (void*)"StatText");
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStatsPanel.cpp"
    if (BC_VERIFY_VALUE(pLocal2, "textbox"))
    {
        Object_143F7F790_1 tLocal4;
        void* pLocal3 = sub_0000000143F7FA20((Object_143F7FA20*)pArg1, &tLocal4, (Object_1408E0D90*)pArg2);
        Object_143F7F790_2 tLocal5;
        ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal5);
        FreeBuffer(*(Buffer*)(&tLocal4));
        Object_143F7F790_4 tLocal7;
        int nLocal6 = (int)((float)((Object_143F7F790_3*)sub_00000001415D84B0((Object_1415D84B0_1*)pLocal2, &tLocal7))->n0C / sub_000000014069E380((Object_14069E330*)pArg1));
        Object_143F7F790_5 tLocal8;
        GetRect((Object_1415B0990*)pLocal2, (Object_1415B0990_2*)(&tLocal8));
        if (nLocal6 > tLocal8.n0C)
        {
            tLocal8.n0C = nLocal6;
        }
        tLocal8.n04 += pArg1->n1D8;
        sub_00000001415B0A30((Object_1415B0A30*)pLocal2, &tLocal8);
        ((Object_1415B0CE0*)pLocal1)->sub_00000001415B0CE0(tLocal8.n0C + pArg1->n1D8 * 2);
        void* pLocal9 = sub_00000001415B16D0((Object_1415B16D0*)pLocal1, (void*)"TextContainer");
        if (pLocal9)
        {
            ((Object_1415B0CE0*)pLocal9)->sub_00000001415B0CE0(tLocal8.n0C);
            sub_00000001415B0C20((Object_1415B0C20*)pLocal9, tLocal8.n04);
        }
    }
    if (g_0000000149E9F0AF)
    {
        sub_0000000143F80160((Object_143F80160*)pArg1, (short*)pArg2, (Object_141614940*)pLocal1);
    }
}

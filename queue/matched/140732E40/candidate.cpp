// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2ItemsTxt;
struct Object_14033E540;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_140734330;
struct Object_140735120;
struct Object_1407352C0;
struct Object_140735330;
struct Object_140735370;
struct Object_1408B18E0;
struct Object_1415F27A0_2;
struct Object_1415F28C0_1;
struct UNIT;
struct Object_140732E40;
struct Object_140732E40_1;
struct Object_140732E40_2;
struct Object_140732E40_3;
struct Object_140732E40_4;
struct Object_140732E40_5;
struct Object_140732E40_6;
struct Object_140732E40_7;
struct Object_140732E40_8;
struct Object_140732E40_9;
struct Object_140732E40_10;
struct Object_140732E40_11;
struct Object_140732E40_12;
struct Object_140732E40_13;
struct Object_140732E40_14;
struct Object_140732E40_15;
struct Object_140732E40_16;
struct Object_140732E40_17;
struct Object_140732E40_18;
struct Object_140732E40_19;
struct Object_140732E40_20;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140732E40
{
    long long _unk0x00[6];
};
struct Object_140732E40_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x40F];
    unsigned char n440;                 // 0x440
    char _unk0x441[0x3FF];
};
struct Object_140732E40_2
{
    long long _unk0x00[5];
};
struct Object_140732E40_3
{
    long long _unk0x00[5];
};
struct Object_140732E40_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140732E40_5
{
    long long _unk0x00[5];
};
struct Object_140732E40_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140732E40_7
{
    long long _unk0x00[5];
};
struct Object_140732E40_8
{
    long long _unk0x00[5];
};
struct Object_140732E40_9
{
    long long _unk0x00[5];
};
struct Object_140732E40_10
{
    long long _unk0x00[5];
};
struct Object_140732E40_11
{
    long long _unk0x00[5];
};
struct Object_140732E40_12
{
    long long _unk0x00[5];
};
struct Object_140732E40_13
{
    long long _unk0x00[5];
};
struct Object_140732E40_14
{
    long long _unk0x00[5];
};
struct Object_140732E40_15
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140732E40_16
{
    void* _unk0x00[2];
};
struct Object_140732E40_17
{
    void* _unk0x00[2];
};
struct Object_140732E40_18
{
    void* _unk0x00[2];
};
struct Object_140732E40_19
{
    void* _unk0x00[2];
};
struct Object_140732E40_20
{
    void* _unk0x00[6];
};

extern void* g_0000000145C83470;   // 0x0000000145C83470
extern char g_0000000149E8D888[];   // 0x0000000149E8D888
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140363840(void*);   // 0x0000000140363840
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
void* sub_0000000140733680(Object_140734330*, unsigned char, int, unsigned char, unsigned char);   // 0x0000000140733680
void* sub_0000000140735120(Object_140735120*);   // 0x0000000140735120
void sub_00000001407352C0(Object_1407352C0*);   // 0x00000001407352C0
bool sub_0000000140735330(Object_140735330*);   // 0x0000000140735330
void* sub_0000000140735370(Object_140735370*);   // 0x0000000140735370
long long sub_0000000140736020(char*);   // 0x0000000140736020
int sub_00000001408B18E0(UNIT*, Object_1408B18E0*, int);   // 0x00000001408B18E0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_00000001409FD7D0(UNIT*);   // 0x00000001409FD7D0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
void sub_00000001415F27A0(unsigned char, void*, Object_1415F27A0_2*);   // 0x00000001415F27A0
void* sub_00000001415F28C0(void*, Object_1415F28C0_1*);   // 0x00000001415F28C0

// 0x0000000140732E40
void sub_0000000140732E40(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ChronicleCommon.cpp"
    if (!BC_VERIFY_VALUE(pLocal1, "hPlayer"))
    {
        return;
    }
    void* pLocal2 = sub_00000001409FD7D0((UNIT*)pLocal1);
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ChronicleCommon.cpp"
    if (!BC_VERIFY_VALUE(pLocal2, "chronicle"))
    {
        return;
    }
    void* pLocal3 = sub_0000000140B2F010(pLocal2, nArg1, nArg2);
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ChronicleCommon.cpp"
    if (!BC_VERIFY_VALUE(pLocal3, "entry"))
    {
        return;
    }
    Object_140732E40 tLocal4;
    sub_0000000140733680((Object_140734330*)(&tLocal4), nArg1, nArg2, 1, 1);
    if (!sub_0000000140735330((Object_140735330*)(&tLocal4)))
    {
        sub_00000001407352C0((Object_1407352C0*)(&tLocal4));
        return;
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)sub_0000000140736020((char*)(&tLocal4)));
    Object_140732E40_1 tLocal6;
    sub_0000000140735120((Object_140735120*)(&tLocal6.n30));
    sub_00000001415F27A0(nLocal5, sub_0000000140735370((Object_140735370*)(&tLocal4)), (Object_1415F27A0_2*)(&tLocal6.n30));
    __stosb((unsigned char*)(&tLocal6.n440), 0, 1024);
    sub_00000001404CE460((void*)sub_0000000140736020((char*)(&tLocal4)), &tLocal6.n440);
    Object_140732E40_2 tLocal7;
    unsigned char nLocal8;
    String_143E5C680(&tLocal7, &tLocal6.n440, (unsigned long long)Allocator_143E5C680(&nLocal8));
    Object_140732E40_4* pLocal9 = (Object_140732E40_4*)sub_000000014033E540((Object_14033E540*)(&tLocal7), (void*)"\n", 0);
    if (pLocal9 != (void*)-1 && pLocal9 != (void*)((char*)sub_000000014033EFC0(&tLocal7) - 1))
    {
        Object_140732E40_3 tLocal10;
        String_000000014005D040(&tLocal7, substr(&tLocal7, &tLocal10, &pLocal9->n01, (void*)0xFFFFFFFFFFFFFFFFULL));
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    unsigned char nLocal12;
    void* pLocal11 = Allocator_143E5C680(&nLocal12);
    void* pLocal13 = StrGetStringByKey(Object_140384160((void*)"colorcode"));
    Object_140732E40_5 tLocal14;
    String_143E5C680(&tLocal14, pLocal13, (unsigned long long)pLocal11);
    unsigned long long nLocal15 = (unsigned long long)(&((Object_140732E40_6*)sub_000000014033EFC0(&tLocal14))->n01);
    sub_000000014033D8E0(&tLocal14, (void*)"%c");
    Object_140732E40_7 tLocal16;
    InlineString16(&tLocal16);
    Object_140732E40_8 tLocal18;
    void* pLocal17 = substr(&tLocal14, &tLocal18, 0, (void*)2);
    Object_140732E40_9 tLocal20;
    void* pLocal19 = substr(&tLocal7, &tLocal20, 0, (void*)2);
    unsigned char nLocal21 = (unsigned char)sub_000000014034CF20(pLocal19, pLocal17);
    FreeBuffer(*(Buffer*)(&tLocal20));
    FreeBuffer(*(Buffer*)(&tLocal18));
    if (nLocal21)
    {
        Object_140732E40_10 tLocal22;
        String_000000014005D040(&tLocal16, substr(&tLocal7, &tLocal22, 0, (void*)nLocal15));
        FreeBuffer(*(Buffer*)(&tLocal22));
    }
    else
    {
        int nLocal23 = sub_0000000140A3F7E0((UNIT*)sub_0000000140736020((char*)(&tLocal4)));
        void* pLocal24 = DataTables_GetItemsTxt(nLocal5, UnitGetClassEx((UNIT*)sub_0000000140736020((char*)(&tLocal4)), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ChronicleCommon.cpp", 70));
        void* pLocal25 = (void*)sub_0000000140736020((char*)(&tLocal4));
        int nLocal26 = sub_00000001408B18E0((UNIT*)pLocal25, (Object_1408B18E0*)pLocal24, nLocal23) + 48;
        void* pLocal27 = c_str(&tLocal14);
        sub_00000001404109E0(&tLocal16, pLocal27, nLocal26);
    }
    Object_140732E40_11 tLocal28;
    InlineString16(&tLocal28);
    sub_00000001404109E0(&tLocal28, c_str(&tLocal14), 48);
    void* pLocal29 = (void*)": ";
    unsigned char nLocal31;
    void* pLocal30 = String_143E5C680(&tLocal6, pLocal29, (unsigned long long)Allocator_143E5C680(&nLocal31));
    void* pLocal32 = StrGetStringByKey(Object_140384160((void*)"ChronicleItemFoundPrefix"));
    Object_140732E40_12 tLocal33;
    sub_0000000140335390(&tLocal33, sub_000000014037A820(pLocal32, pLocal30));
    FreeBuffer(*(Buffer*)(&tLocal6));
    Object_140732E40_13 tLocal34;
    InlineString16(&tLocal34);
    void* pLocal35 = c_str(&tLocal28);
    void* pLocal36 = c_str(&tLocal7);
    void* pLocal37 = c_str(&tLocal16);
    void* pLocal38 = c_str(&tLocal33);
    sub_000000014033DA40(&tLocal34, (void*)"%s%s[%s]%s", pLocal38, pLocal37, pLocal36, pLocal35);
    Object_140732E40_14 tLocal39;
    sub_00000001415F28C0(&tLocal39, (Object_1415F28C0_1*)(&tLocal6.n30));
    void* pLocal40 = c_str(&tLocal39);
    void* pLocal41 = &((Object_140732E40_15*)sub_0000000140363840(&tLocal7))->n02;
    void* pLocal42 = g_0000000145C83470;
    sub_000000014033DA40(&tLocal34, (void*)"%s%d.%d.%s", pLocal42, 0, pLocal41, pLocal40);
    void* pLocal43 = sub_00000001415BA5F0();
    Object_140732E40_16 tLocal45;
    void* pLocal44 = &tLocal45;
    void* pLocal46 = sub_00000001404AAC00((Object_1404AAC00*)pLocal44);
    Object_140732E40_17 tLocal48;
    void* pLocal47 = &tLocal48;
    void* pLocal49 = sub_00000001404AAC00((Object_1404AAC00*)pLocal47);
    Object_140732E40_18 tLocal51;
    void* pLocal50 = &tLocal51;
    void* pLocal52 = sub_00000001404AAC00((Object_1404AAC00*)pLocal50);
    Object_140732E40_19 tLocal54;
    void* pLocal53 = &tLocal54;
    void* pLocal55 = sub_00000001404AAC00((Object_1404AAC00*)pLocal53);
    Object_140732E40_20 tLocal57;
    void* pLocal56 = &tLocal57;
    void* pLocal58 = sub_00000001404AAC70((Object_1404AAC70*)pLocal56, (Object_1404AAC70_1*)g_0000000149E8D888);
    sub_00000001415BA7C0((Object_14055F7C0*)pLocal43, &tLocal34, 9, 0, (int*)pLocal58, pLocal55, pLocal52, pLocal49, pLocal46, 0);
    FreeBuffer(*(Buffer*)(&tLocal39));
    FreeBuffer(*(Buffer*)(&tLocal34));
    FreeBuffer(*(Buffer*)(&tLocal33));
    FreeBuffer(*(Buffer*)(&tLocal28));
    FreeBuffer(*(Buffer*)(&tLocal16));
    FreeBuffer(*(Buffer*)(&tLocal14));
    FreeBuffer(*(Buffer*)(&tLocal7));
    sub_00000001407352C0((Object_1407352C0*)(&tLocal4));
}

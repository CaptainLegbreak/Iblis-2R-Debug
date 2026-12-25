// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_143FB8910;
struct Object_143FC9150;
struct Object_143FB4580;
struct Object_143FB4580_1;
struct Object_143FB4580_2;
struct Object_143FB4580_3;
struct Object_143FB4580_4;
struct Object_143FB4580_5;
struct Object_143FB4580
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[16];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[16];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[17];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[17];
};
struct Object_143FB4580_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4C];
    unsigned char n60;                  // 0x60
};
struct Object_143FB4580_2
{
    long long _unk0x00[17];
};
struct Object_143FB4580_3
{
    void* _unk0x00[18];
};
struct Object_143FB4580_4
{
    void* _unk0x00[18];
};
struct Object_143FB4580_5
{
    long long _unk0x00[36];
};
struct Interface_143FB4580
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(unsigned char, unsigned char, void*);
};

void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
void sub_0000000143F31720(void*);   // 0x0000000143F31720
void* sub_0000000143FB47B0(void*, unsigned short);   // 0x0000000143FB47B0
void sub_0000000143FB5220(void*, int);   // 0x0000000143FB5220
void sub_0000000143FB63B0(void*, void*);   // 0x0000000143FB63B0
void* sub_0000000143FB7BF0(void*, void*);   // 0x0000000143FB7BF0
void* sub_0000000143FB7D60(void*);   // 0x0000000143FB7D60
void* sub_0000000143FB8910(Object_143FB8910*, void*, unsigned char);   // 0x0000000143FB8910
void sub_0000000143FB8E80(void*);   // 0x0000000143FB8E80
void sub_0000000143FB8F50(void*);   // 0x0000000143FB8F50
void sub_0000000143FC9150(Object_143FC9150*, void*);   // 0x0000000143FC9150

// 0x0000000143FB4580
void sub_0000000143FB4580(Object_143FB4580_1* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000143FB47B0(pArg1, nArg2);
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    if (!BC_VERIFY_VALUE(pLocal1, "listEntry"))
    {
        return;
    }
    Object_143FB4580 tLocal2;
    sub_0000000143FB8910((Object_143FB8910*)(&tLocal2), pLocal1, (unsigned char)sub_0000000143F20A80(pLocal1));
    unsigned char nLocal3 = 1;
    ((Interface_143FB4580*)pLocal1)->vf2(nArg3, 1, &tLocal2);
    void* pLocal4 = &pArg1->n60;
    void* pLocal6;
    void* pLocal5;
    sub_0000000143FB63B0(&pLocal5, sub_0000000143FB7BF0(&pLocal6, sub_0000000143FB7D60(&tLocal2)));
    sub_0000000143FC9150((Object_143FC9150*)pLocal4, &pLocal5);
    sub_0000000143F31720(&pLocal5);
    sub_0000000143FB8E80(&pLocal6);
    Object_143FB4580_3 tLocal7;
    *(Object_143FB4580_2*)(&tLocal2.n30) = *(Object_143FB4580_2*)sub_000000014035B680_Arg(&tLocal7, (void*)"RefreshList", (void*)11);
    Object_143FB4580_4 tLocal8;
    *(Object_143FB4580_2*)(&tLocal2.nB8) = *(Object_143FB4580_2*)sub_000000014035B680_Arg(&tLocal8, (void*)"LootFilterItemPanelMessage", (void*)26);
    *(Object_143FB4580_2*)(&tLocal2.n140) = *(Object_143FB4580_2*)(&tLocal2.n30);
    *(Object_143FB4580_2*)(&tLocal2.n1D0) = *(Object_143FB4580_2*)(&tLocal2.nB8);
    Object_143FB4580_5 tLocal9;
    UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal9), (Object_140355A80_3*)(&tLocal2.n1D0), (Object_140355A80_4*)(&tLocal2.n140)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal9));
    sub_0000000143FB5220(pArg1, pArg1->n10);
    sub_0000000143FB8F50(&tLocal2);
}

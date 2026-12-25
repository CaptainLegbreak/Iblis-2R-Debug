// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140384160;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_141614900;
struct Object_141687270;
struct Object_1416872D0;
struct Object_143FAB1A0;
struct Object_143F16120;
struct Object_143F16120_1;
struct Object_143F16120_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_143F16120
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x1F];
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    char _unk0x198[0x20];
    void* p1B8;                         // 0x1B8
};
struct Object_143F16120_1
{
    long long _unk0x00[5];
};
struct Object_143F16120_2
{
    void* _unk0x00[2];
};
struct Interface_143F16120
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(int);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};

struct Object_143F16B60
{
    void sub_0000000143F16B60(unsigned char, unsigned char);   // 0x0000000143F16B60
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
void sub_0000000141687270(Object_141687270*);   // 0x0000000141687270
int sub_00000001416872D0(Object_1416872D0*, int, unsigned char, int);   // 0x00000001416872D0
void* sub_0000000143F1D4A0(void*);   // 0x0000000143F1D4A0
int sub_0000000143FAB1A0(Object_143FAB1A0*);   // 0x0000000143FAB1A0

// 0x0000000143F16120
void sub_0000000143F16120(Object_143F16120* pArg1)
{
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    if (BC_VERIFY_VALUE(pArg1->p190 && pArg1->p188, "m_rulesList && m_noRulesTextWidget"))
    {
        int nLocal1 = sub_0000000141614900((Object_141614900*)pArg1->p190);
        ((Interface_143F16120*)pArg1->p190)->vf23();
        int nLocal2 = sub_0000000143FAB1A0((Object_143FAB1A0*)(&pArg1->n168));
        if (pArg1->p1B8)
        {
            if ((unsigned long long)(long long)nLocal2 >= 32)
            {
                sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p1B8);
            }
            else
            {
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p1B8);
            }
        }
        if (nLocal2 > 0)
        {
            ((Object_143F16B60*)pArg1)->sub_0000000143F16B60(1, 1);
            int nLocal3 = 0;
            for (; nLocal3 < nLocal2; ++nLocal3)
            {
                ((Interface_143F16120*)pArg1->p190)->vf20(nLocal3);
            }
            void* pLocal4 = pArg1->p190;
            sub_00000001416872D0((Object_1416872D0*)pLocal4, nLocal1, 0, 2);
            sub_0000000141687270((Object_141687270*)pArg1->p190);
            return;
        }
        unsigned char nLocal5 = sub_0000000143F1D4A0(&pArg1->n168) ? true : false;
        ((Object_143F16B60*)pArg1)->sub_0000000143F16B60(nLocal5, 0);
        unsigned char nLocal7;
        Object_143F16120_1 tLocal6;
        String_143E5C680(&tLocal6, nLocal5 ? StrGetStringByKey(Object_140384160((void*)"ProfileNoRules")) : StrGetStringByKey(Object_140384160((void*)"NoProfileSelected")), (unsigned long long)Allocator_143E5C680(&nLocal7));
        void* pLocal8 = pArg1->p188;
        Object_143F16120_2 tLocal9;
        ((sub_00000001403C03E0_Pair*)(&tLocal6))->Make(&tLocal9);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal9);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
}

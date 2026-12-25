// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2Record1403C3FE0Strc;
struct Object_1403363A0;
struct Object_1403C38B0_1;
struct Object_143FAB360;
struct Object_143FAB360_1;
struct Object_143FAB360_2;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143FAB360_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_143FAB360_1
{
    void* _unk0x00[3];
};
struct Object_143FAB360
{
    void sub_0000000143FAB360(Object_1403363A0* pArg2, unsigned char* pArg3);
    void* m_lootFilterConfig;               // 0x00
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000140641C90(void*, void*);   // 0x0000000140641C90
void* sub_0000000140680690(void*);   // 0x0000000140680690
void* sub_00000001406806B0(void*);   // 0x00000001406806B0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000143FACB50(void*, void*);   // 0x0000000143FACB50
void sub_0000000143FB0590(void*);   // 0x0000000143FB0590
void* sub_0000000143FB23A0(void*);   // 0x0000000143FB23A0
void* sub_0000000143FB26C0(void*);   // 0x0000000143FB26C0
void* sub_0000000143FB29F0(void*);   // 0x0000000143FB29F0

// 0x0000000143FAB360
void Object_143FAB360::sub_0000000143FAB360(Object_1403363A0* pArg2, unsigned char* pArg3)
{
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    if (BC_VERIFIED(m_lootFilterConfig, "m_lootFilterConfig"))
    {
        sub_00000001403C2B10(pArg2);
        Buffer tLocal1;
        unsigned char nLocal2;
        sub_00000001403353E0(&tLocal1, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"SelectAProfile")), (unsigned long long)sub_0000000140335370(&nLocal2));
        sub_00000001403363A0(pArg2, &tLocal1);
        FreeBuffer(tLocal1);
        void* pLocal3 = sub_0000000140680690(this->m_lootFilterConfig);
        Object_143FAB360_1 tLocal4;
        sub_0000000143FACB50(&tLocal4, sub_00000001406806B0(this->m_lootFilterConfig));
        Object_143FAB360_1* pLocal5 = &tLocal4;
        Object_143FAB360_2* pLocal6 = (Object_143FAB360_2*)sub_0000000143FB23A0(pLocal5);
        for (Object_143FAB360_2* pLocal7 = (Object_143FAB360_2*)sub_0000000143FB26C0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_143FAB360_2* pLocal8 = pLocal6;
            sub_00000001403C38B0((Object_1403C38B0_1*)pArg2, sub_0000000140479AF0((D2Record1403C3FE0Strc*)sub_0000000143FB29F0(&pLocal8->n08)));
            if (sub_000000014034CF20(sub_0000000140479AF0((D2Record1403C3FE0Strc*)sub_0000000143FB29F0(&pLocal8->n08)), pLocal3))
                *pArg3 = (unsigned char)((char*)sub_00000001403B8000(pArg2) - 1);
        }
        sub_0000000143FB0590(&tLocal4);
        void* pLocal9 = this->m_lootFilterConfig;
        this->p08 = sub_0000000140641C90(pLocal9, pLocal3);
    }
}

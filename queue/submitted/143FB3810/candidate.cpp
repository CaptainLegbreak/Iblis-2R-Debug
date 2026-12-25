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

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct D2ItemsTable;
struct Object_143FB3810;
struct Object_143FB3810_1;
struct Object_143FB3810_2;
struct Object_143FB3810_3;
struct Object_143FB3810_4;
struct Object_143FB3810_5;
struct Object_143FB3810_6;
struct Object_143FB3810_7;
struct Object_143FB3810_8;
struct Object_143FB3810_9;
struct Object_143FCC4E0;
struct Object_143FD1200;
struct Object_143FB3810_9
{
    virtual void Slot0();
    virtual void Slot1(void*, int);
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
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16(void*);
};
struct Object_143FB3810_8
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_143FB3810_9 t08;                 // 0x08
};
struct Object_143FB3810_7
{
    void* _unk0x00[3];
};
struct Object_143FB3810_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FB3810_5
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
    virtual void Slot13();
    virtual void Slot14(void*, void*);
};
struct Object_143FB3810_4
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
    char _unk0x13B[0x81];
    unsigned char n1BC;                     // 0x1BC
    char _unk0x1BD[0x3];
};
struct Object_143FB3810_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FB3810_2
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
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17(void*);
};
struct Object_143FB3810_1
{
    void* _unk0x00[2];
};
struct Object_143FB3810
{
    void sub_0000000143FB3810();
    void* m_rule;                           // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                      // 0x80
};
struct Object_143FD1200
{
    void* _unk0x00[14];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct Object_143FCC4E0
{
    char _unk0x00[0xC];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140646110(void*);   // 0x0000000140646110
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_000000014095E740(unsigned char);   // 0x000000014095E740
void* sub_0000000140989FB0(void*);   // 0x0000000140989FB0
void sub_000000014098AA80(void*);   // 0x000000014098AA80
bool sub_0000000140A3EEB0(void*, unsigned char);   // 0x0000000140A3EEB0
unsigned long long sub_0000000140A42560(unsigned char, void*);   // 0x0000000140A42560
// iblis: differs eight bytes of the result are used here
bool sub_0000000140A5FE80(unsigned char);   // 0x0000000140A5FE80
void sub_0000000143F31A30(void*);   // 0x0000000143F31A30
void* sub_0000000143FB23C0(void*);   // 0x0000000143FB23C0
void* sub_0000000143FB2710(void*);   // 0x0000000143FB2710
void sub_0000000143FB3E50(void*);   // 0x0000000143FB3E50
void* sub_0000000143FB77D0(void*, void*, void*, void*);   // 0x0000000143FB77D0
bool sub_0000000143FB90F0(void*, void*);   // 0x0000000143FB90F0
void* sub_0000000143FB91B0(void*);   // 0x0000000143FB91B0
void* sub_0000000143FB9220(void*);   // 0x0000000143FB9220
void* sub_0000000143FB92F0(void*);   // 0x0000000143FB92F0
void* sub_0000000143FBA370(void*);   // 0x0000000143FBA370
void* sub_0000000143FBC530(void*, void*);   // 0x0000000143FBC530
void* sub_0000000143FBC570(void*);   // 0x0000000143FBC570
bool sub_0000000143FBC830(void*);   // 0x0000000143FBC830
void* sub_0000000143FBC8B0(void*, void*);   // 0x0000000143FBC8B0
void* sub_0000000143FBC8F0(void*);   // 0x0000000143FBC8F0
void* sub_0000000143FBCA90(void*, void*);   // 0x0000000143FBCA90
void* sub_0000000143FBCB30(void*, void*, void*);   // 0x0000000143FBCB30
void sub_0000000143FBD120(void*, void*);   // 0x0000000143FBD120
void* sub_0000000143FBDAB0(void*);   // 0x0000000143FBDAB0
void* sub_0000000143FCC4E0(Object_143FD1200*, Object_143FCC4E0*);   // 0x0000000143FCC4E0

// 0x0000000143FB3810
void Object_143FB3810::sub_0000000143FB3810()
{
    if (!sub_0000000143FBC830(&this->n18))
        return;
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    void* pLocal2 = sub_000000014095E740(nLocal1);
    void* pLocal3 = pLocal2;
    Object_143FCC4E0* pLocal4 = (Object_143FCC4E0*)sub_0000000143FBC570(pLocal3);
    for (Object_143FCC4E0* pLocal5 = (Object_143FCC4E0*)sub_0000000143FBC8F0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_143FCC4E0* pLocal6 = pLocal4;
        if (Byte(sub_0000000140646110(pLocal6)) == Byte(0) || Byte(sub_0000000140646110(pLocal6)) == Byte(46))
            continue;
        bool bLocal7 = sub_0000000140A3EEB0(pLocal6, nLocal1);
        if (Byte(bLocal7) == Byte(0))
        {
            void* pLocal8 = &this->n18;
            Object_143FD1200 tLocal9;
            void* pLocal10 = sub_0000000143FCC4E0(&tLocal9, pLocal6);
            bool bLocal11 = sub_0000000140646110(pLocal6);
            Object_143FB3810_1 tLocal12;
            sub_0000000143FB77D0(pLocal8, &tLocal12, &bLocal11, pLocal10);
            sub_0000000143F31A30(&tLocal9);
        }
        else
        {
            void* pLocal13 = &this->n18;
            void* pLocal14;
            sub_0000000143FBCB30(pLocal13, &pLocal14, &bLocal7);
            void* pLocal15 = &this->n18;
            void* pLocal16;
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
            if (BC_VERIFIED(sub_0000000143FB90F0(&pLocal14, sub_0000000143FBC8B0(pLocal15, &pLocal16)), "it != m_listData.end()"))
            {
                Object_143FB3810_2* pLocal17 = (Object_143FB3810_2*)(&((Object_143FB3810_3*)sub_0000000143FB91B0(&pLocal14))->n08);
                pLocal17->Slot17(pLocal6);
            }
        }
    }
    D2ItemsTable* pLocal18 = (D2ItemsTable*)DATATBLS_GetItemsTable(nLocal1);
    Object_143FB3810_4* pLocal19 = (Object_143FB3810_4*)sub_0000000140735FB0(pLocal18);
    for (Object_143FB3810_4* pLocal20 = (Object_143FB3810_4*)sub_000000014068AD90(pLocal18); pLocal19 != pLocal20; ++pLocal19)
    {
        Object_143FB3810_4* pLocal21 = pLocal19;
        if (pLocal21->n13A || pLocal21->n1BC == sub_0000000140A5FE80(0) || pLocal21->n1BC == sub_0000000140A5FE80(46))
            continue;
        void* pLocal22 = (void*)sub_0000000140A42560(nLocal1, pLocal21);
        if (pLocal22)
        {
            void* pLocal23 = &this->n18;
            bool bLocal24 = sub_0000000140A3EEB0(pLocal22, nLocal1);
            void* pLocal25;
            sub_0000000143FBCB30(pLocal23, &pLocal25, &bLocal24);
            void* pLocal26 = &this->n18;
            void* pLocal27;
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
            if (BC_VERIFIED(sub_0000000143FB90F0(&pLocal25, sub_0000000143FBC8B0(pLocal26, &pLocal27)), "it != m_listData.end()"))
            {
                Object_143FB3810_5* pLocal28 = (Object_143FB3810_5*)(&((Object_143FB3810_6*)sub_0000000143FB91B0(&pLocal25))->n08);
                pLocal28->Slot14(pLocal21, pLocal22);
            }
        }
    }
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    if (BC_VERIFIED(m_rule, "m_rule"))
    {
        Object_143FB3810_7 tLocal29;
        sub_0000000140989FB0(&tLocal29);
        void* pLocal30 = &this->n18;
        void* pLocal31;
        sub_0000000143FBC530(pLocal30, &pLocal31);
        void* pLocal32;
        sub_0000000143FBC8B0(pLocal30, &pLocal32);
        for (; sub_0000000143FB90F0(&pLocal31, &pLocal32); sub_0000000143FB92F0(&pLocal31))
        {
            Object_143FB3810_8* pLocal33 = (Object_143FB3810_8*)sub_0000000143FB9220(&pLocal31);
            (&pLocal33->t08)->Slot16(&this->n80);
            if (sub_0000000143FBDAB0(sub_0000000143FBA370(&pLocal33->t08)))
                (&pLocal33->t08)->Slot1(this->m_rule, 0);
            else
                sub_0000000143FBD120(&tLocal29, &pLocal33->n00);
        }
        Object_143FB3810_7* pLocal34 = &tLocal29;
        long long nLocal35 = (long long)sub_0000000143FB23C0(pLocal34);
        for (long long nLocal36 = (long long)sub_0000000143FB2710(pLocal34); nLocal35 != nLocal36; ++nLocal35)
        {
            long long nLocal37 = nLocal35;
            void* pLocal38 = &this->n18;
            sub_0000000143FBCA90(pLocal38, (void*)nLocal37);
        }
        sub_000000014098AA80(&tLocal29);
    }
    sub_0000000143FB3E50(this);
}

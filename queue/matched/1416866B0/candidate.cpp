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

struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1416866B0;
struct Object_1416866B0_1;
struct Object_1416866B0_2;
struct Object_1416866B0_2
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_1416866B0_1
{
    void* _unk0x00[3];
};
struct Object_1416866B0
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
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29(int);
    char _unk0x08[0x270];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x27];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x47];
    unsigned char n2E8;                     // 0x2E8
};
struct Object_14041E630_1
{
    void* _unk0x00[2];
};

void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
bool sub_0000000140539730(void*, void*);   // 0x0000000140539730
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
void sub_00000001415B0A30(void*, void*);   // 0x00000001415B0A30
void* sub_00000001415F5240(void*, void*);   // 0x00000001415F5240
void* sub_0000000141689760(void*, int);   // 0x0000000141689760
bool sub_000000014168B3D0(void*);   // 0x000000014168B3D0
void* sub_000000014168BA90(void*, void*, int);   // 0x000000014168BA90
void sub_000000014168BB60(void*, void*, int);   // 0x000000014168BB60

// 0x00000001416866B0
void sub_00000001416866B0(Object_1416866B0* pArg1, int nArg2)
{
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
    if (BC_VERIFIED(nArg2 >= 0 && nArg2 < GetGeneratedItemCount(pArg1), "index >= 0 && index < GetGeneratedItemCount()"))
    {
        void* pLocal1 = &pArg1->n2E8;
        Object_14041E630_1 tLocal2;
        tLocal2 = *(Object_14041E630_1*)sub_00000001415F5240(pLocal1, (void*)(long long)nArg2);
        Object_14041E630_1* pLocal3;
        if (sub_000000014168B3D0(&pArg1->n2A0))
        {
            void* pLocal4 = &pArg1->n2A0;
            Object_1416866B0_1 tLocal5;
            pLocal3 = (Object_14041E630_1*)sub_000000014168BA90(pLocal4, &tLocal5, nArg2);
        }
        else
        {
            Object_14041E630_1 tLocal6;
            tLocal6 = tLocal2;
            pLocal3 = &tLocal6;
        }
        Object_14041E630_1* pLocal7 = pLocal3;
        Object_14041E630_1 tLocal8;
        tLocal8 = *pLocal7;
        Object_1416866B0_2* pLocal9 = (Object_1416866B0_2*)sub_0000000141689760(pArg1, nArg2);
        if (pLocal9)
        {
            pLocal9->Slot9(true);
            pLocal9->Slot10(true);
            void* pLocal10 = &pArg1->n278;
            sub_000000014168BB60(pLocal10, pLocal9, nArg2);
            sub_00000001415B0A30(pLocal9, &tLocal8);
        }
        Object_14041E630_1 tLocal11;
        tLocal11 = tLocal8;
        void* pLocal12 = &pArg1->n2E8;
        *(Object_14041E630_1*)sub_00000001415F5240(pLocal12, (void*)(long long)nArg2) = tLocal11;
        void* pLocal13;
        void* pLocal14 = sub_000000014041E630(&tLocal8, (Object_14041E630*)(&pLocal13));
        void* pLocal15;
        void* pLocal16 = sub_000000014041E630(&tLocal2, (Object_14041E630*)(&pLocal15));
        if (sub_0000000140539730(pLocal16, pLocal14))
            pArg1->Slot29(nArg2);
    }
}

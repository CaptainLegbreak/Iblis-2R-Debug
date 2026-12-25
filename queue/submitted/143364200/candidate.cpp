// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143364200;
struct Object_143364200_1;
struct Object_143364200_2;
struct Object_143364200_2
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
    virtual int Slot10(void*, int);
};
struct Object_143364200_1
{
    void sub_0000000143364200(Object_143364200* pArg2);
    char _unk0x00[0x10];
    Object_143364200_2* p10;                // 0x10
    char _unk0x18[0x18];
    unsigned char m_recording;              // 0x30
    char _unk0x31[0x73];
    int nA4;                                // 0xA4
    char _unk0xA8[0x2C];
    int nD4;                                // 0xD4
};
struct Object_143364200
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_00000001433757C0(void*);   // 0x00000001433757C0
void sub_00000001433C5C40(void*);   // 0x00000001433C5C40

// 0x0000000143364200
void Object_143364200_1::sub_0000000143364200(Object_143364200* pArg2)
{
    Object_143364200* pLocal1 = pArg2;
    int nLocal2 = this->p10->Slot10(pLocal1->p10, 0);
#line 7216 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0, "SUCCEEDED(hr)");
    if (0)
        sub_00000001433757C0(&nLocal2);
#line 7219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(!m_recording);
    this->m_recording = 1;
    this->nA4 = 0;
    this->nD4 = 0;
    sub_00000001433C5C40((char*)this - 32);
}

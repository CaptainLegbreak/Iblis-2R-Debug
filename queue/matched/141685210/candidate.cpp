// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1408DC030;
struct Object_1415B00B0;
struct Object_1415B01F0;
struct Object_1415B1300;
struct Object_1415B1520;
struct Object_1415B1520_2;
struct Object_1415B16D0;
struct Object_141615C10;
struct Object_141685210;
struct Object_141685210_1;
struct Object_141687B50;
struct Object_141685210_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_141685210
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
#pragma pack(push, 1)
struct Object_1415B01F0
{
    void sub_0000000141685210();
    char _unk0x00[0xC0];
    Object_1408DC030* pC0;                  // 0xC0
    char _unk0xC8[0x8];
    Object_141685210* m_template;           // 0xD0
    Object_141685210_1* pD8;                // 0xD8
    char _unk0xE0[0x4];
    bool bE4;                               // 0xE4
    char _unk0xE5[0x3];
    Object_1415B1520_2* pE8;                // 0xE8
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x179];
    unsigned char n26A;                     // 0x26A
    char _unk0x26B[0x1];
    void* p26C;                             // 0x26C
    float f274;                             // 0x274
};
#pragma pack(pop)
struct Object_1415B1520_2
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001408DC030(Object_1408DC030*, unsigned char);   // 0x00000001408DC030
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs its verified types are not declared in this unit
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void sub_00000001415B1520(Object_1415B1520*, Object_1415B1520_2*, void*);   // 0x00000001415B1520
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void* sub_0000000141601DB0(void*, int);   // 0x0000000141601DB0
void sub_0000000141615C10(Object_141615C10*);   // 0x0000000141615C10
void sub_0000000141687B50(Object_141687B50*);   // 0x0000000141687B50

// 0x0000000141685210
void Object_1415B01F0::sub_0000000141685210()
{
    this->m_template = (Object_141685210*)sub_0000000141601DB0(this, 0);
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
    D2_ASSERT_MESSAGE(m_template, "Expected list item template to be first child of recycler list");
    this->m_template->Slot9(0);
    this->m_template->Slot10(0);
    sub_00000001415B01F0(this);
    Object_1415B00B0* pLocal1 = (Object_1415B00B0*)sub_0000000140367000((void*)136);
    this->pD8 = pLocal1 ? (Object_141685210_1*)Base_14064A530(pLocal1, (void*)"Container", this) : nullptr;
    this->pD8->Slot1();
    sub_00000001415B1300((Object_1415B1300*)this, this->pD8);
    if (1.0f > this->f274)
        this->f274 = 1.0f;
    sub_0000000141687B50((Object_141687B50*)this);
    sub_0000000141615C10((Object_141615C10*)this);
    this->bE4 = !sub_00000001403975D0(&this->nF0);
    if (this->bE4)
    {
        this->pE8 = (Object_1415B1520_2*)sub_00000001415B16D0((Object_1415B16D0*)this, sub_000000014033DC20(&this->nF0));
        if (this->pE8)
        {
            sub_00000001415B1520((Object_1415B1520*)this, this->pE8, this->pD8);
            this->pE8->Slot9(0);
            this->pE8->Slot10(0);
        }
    }
    else if (this->pC0)
    {
        Object_1408DC030* pLocal2 = this->pC0;
        sub_00000001408DC030(pLocal2, 1);
    }
    if (this->n26A)
    {
        void* pLocal3 = sub_000000014158F4B0();
        this->p26C = pLocal3;
    }
}

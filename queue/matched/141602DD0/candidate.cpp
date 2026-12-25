// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

struct D2RLoadingStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_141608DB0;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140355A80
{
    char _unk0x00[0x120];
};
struct Object_141608DB0
{
    void sub_0000000141602DD0();
    char _unk0x00[0xC20];
    unsigned char nC20;                     // 0xC20
    char _unk0xC21[0x85F];
    void* m_candidateListBox;               // 0x1480
};

void* sub_0000000140355A80(Object_140355A80*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001408AEB40(void*, void*);   // 0x00000001408AEB40
void Broadcast(void*);   // 0x000000014158E890
void* GetPanel(void*);   // 0x000000014158F760
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_0000000141608DB0(Object_141608DB0*);   // 0x0000000141608DB0

// 0x0000000141602DD0
void Object_141608DB0::sub_0000000141602DD0()
{
    if (this->nC20)
    {
        sub_0000000141608DB0(this);
        Object_140355A80 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        Broadcast(sub_0000000140390D80(pLocal2, (void*)"CandidateListPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal1));
        void* pLocal3 = GetPanel((void*)"CandidateListPanel");
        if (pLocal3)
        {
            this->m_candidateListBox = sub_00000001408AEB40(pLocal3, (void*)"IMECandidateList");
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\InputTextBoxWidget.cpp"
            D2_ASSERT_MESSAGE(m_candidateListBox, "imeEnabled InputTextBoxWidget needs a candidate list");
        }
    }
    OnOpened((D2RLoadingStrc*)this);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

struct Object_144011B40;
struct Object_144011B40_1;
struct Object_144011B40_2;
struct Object_144011B40_3;
struct Object_144011B40_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_144011B40_2
{
    char _unk0x00[0x8];
};
struct Object_144011B40_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144011B40
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
bool sub_0000000144010340(void*);   // 0x0000000144010340
void* sub_0000000144011DF0(void*);   // 0x0000000144011DF0

// 0x0000000144011B40
void sub_0000000144011B40(Object_144011B40_1* pArg1)
{
    Object_144011B40* topCharacter = nullptr;
    void* pLocal1 = &pArg1->n58;
    Object_144011B40_2* pLocal2 = (Object_144011B40_2*)sub_00000001415991D0(pLocal1);
    for (Object_144011B40_2* pLocal3 = (Object_144011B40_2*)sub_0000000141599280(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_144011B40_2* pLocal4 = pLocal2;
        Object_144011B40* pLocal5 = (Object_144011B40*)sub_0000000144011DF0(sub_000000014072C410(pLocal4));
        if (pLocal5)
        {
            if (!sub_0000000144010340(pLocal5))
                pLocal5->Slot3();
            else
            {
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreateContainerWidget.cpp"
                D2_ASSERT_MESSAGE(!topCharacter, "More than one CharacterCreateWidget has been selected");
                topCharacter = pLocal5;
            }
        }
        else
        {
            Object_144011B40_3* pLocal6 = (Object_144011B40_3*)sub_000000014069DE00(pLocal4);
            pLocal6->Slot3();
        }
    }
    if (topCharacter)
        topCharacter->Slot3();
}

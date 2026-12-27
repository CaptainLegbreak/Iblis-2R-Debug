// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2GameStrc;
struct Object_140D86CF0;
struct Object_140D86CF0_1;
struct UNIT;
struct Object_140D86CF0_1
{
    char _unk0x00[0x8];
    Object_140D86CF0* p08;                  // 0x08
};
struct Object_140D86CF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D86CF0* p08;                  // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C7A9D0(void*, void*);   // 0x0000000140C7A9D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D86A10(D2GameStrc*, unsigned short);   // 0x0000000140D86A10
// iblis: differs the types here are placeholders, and the code is the same
int PARTY_GetPartyMemberCount(void*, unsigned short);   // 0x0000000140D86EC0
unsigned short sub_0000000140D87620(void*, void*);   // 0x0000000140D87620
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140D87990(void*, unsigned short);   // 0x0000000140D87990
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D88240(void*, void*);   // 0x0000000140D88240
void sub_0000000140F24710(void*, void*);   // 0x0000000140F24710
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D86CF0
void sub_0000000140D86CF0(D2GameStrc* pArg1, UNIT* hPlayer)
{
    Object_140D86CF0* pLocal1 = nullptr;
    Object_140D86CF0* pLocal2 = nullptr;
    Object_140D86CF0_1* ptParty = nullptr;
    int nLocal3 = UnitGetIdEx(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp", 297);
    unsigned short nLocal4 = 0xFFFF;
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
    nLocal4 = sub_0000000140D87620(pArg1, hPlayer);
    if (nLocal4 == 0xFFFF)
        return;
    ptParty = (Object_140D86CF0_1*)sub_0000000140D87990(pArg1, nLocal4);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptParty);
    pLocal1 = ptParty->p08;
    while (pLocal1)
    {
        if (pLocal1->n00 == nLocal3)
        {
            if (pLocal2)
                pLocal2->p08 = pLocal1->p08;
            else
                ptParty->p08 = pLocal1->p08;
            sub_0000000140F24710(pArg1, hPlayer);
            sub_0000000140C7A9D0(hPlayer, hPlayer);
            void* pLocal5 = sub_0000000141A00380();
            sub_0000000140D88240(pLocal5, pLocal1);
            pLocal1 = nullptr;
        }
        else
        {
            pLocal2 = pLocal1;
            pLocal1 = pLocal1->p08;
        }
    }
    if (PARTY_GetPartyMemberCount(pArg1, nLocal4) <= 1)
        sub_0000000140D86A10(pArg1, nLocal4);
}

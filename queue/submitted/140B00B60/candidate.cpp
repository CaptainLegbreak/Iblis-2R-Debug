// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B00B60;
struct Object_140B00B60_1;
struct Object_140B00B60_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140B00B60_1* p08;                // 0x08
};
struct Object_140B00B60
{
    short n00;                              // 0x00
    char _unk0x02[0x6];
    Object_140B00B60_1* p08;                // 0x08
};

void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void sub_0000000140B018D0(void*, void*);   // 0x0000000140B018D0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B00B60
void sub_0000000140B00B60(Object_140B00B60* pArg1, unsigned short nArg2)
{
    Object_140B00B60* pTextHead = pArg1;
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    D2_ASSERT(pTextHead);
    Object_140B00B60_1* pLocal1 = nullptr;
    Object_140B00B60_1* pLocal2 = pTextHead->p08;
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg2)
        {
            if (pLocal1)
                pLocal1->p08 = pLocal2->p08;
            else
                pTextHead->p08 = pLocal2->p08;
            void* pLocal3 = sub_0000000141A00380();
            sub_0000000140B018D0(pLocal3, pLocal2);
            --pTextHead->n00;
            return;
        }
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->p08;
    }
    sub_000000014033CA50((void*)"made a boo boo");
}

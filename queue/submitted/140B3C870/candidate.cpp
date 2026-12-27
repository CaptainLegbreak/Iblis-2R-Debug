// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B3C870_1;
struct Object_140B3C870_1
{
    char _unk0x00[0x1D8];
    void* p1D8;                             // 0x1D8
};

void sub_00000001409A9BA0(void*, void*);   // 0x00000001409A9BA0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140B41D30(void*);   // 0x0000000140B41D30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B46780(void*, void*);   // 0x0000000140B46780
void sub_0000000140B4B610(void*, void*);   // 0x0000000140B4B610
void* sub_0000000140B4B790(void*);   // 0x0000000140B4B790
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3C870
void sub_0000000140B3C870(DRLG_ROOM* pArg1)
{
    void* pLocal1 = sub_0000000140B4B790(sub_0000000140A2E750());
    DRLG_ROOM* pLocal2 = pArg1;
    sub_0000000140B4B610(pLocal1, &pLocal2);
    Object_140B3C870_1* pLocal3 = (*(Object_140B3C870_1 **)&pArg1->p48);
    if (pLocal3)
    {
        sub_0000000140B41D30(pArg1);
        if (pLocal3->p1D8)
        {
            void* pLocal4 = sub_0000000141A00380();
            void* pLocal5 = pLocal3->p1D8;
            sub_00000001409A9BA0(pLocal4, pLocal5);
        }
        void* pLocal6 = sub_0000000141A00380();
        sub_0000000140B46780(pLocal6, pLocal3);
        (*(Object_140B3C870_1 **)&pArg1->p48) = nullptr;
    }
}

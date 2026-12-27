// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Owner;

void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140B4B610(void*, void*);   // 0x0000000140B4B610
void* sub_0000000140B4B790(void*);   // 0x0000000140B4B790
void sub_0000000140B7FE90(Owner*);   // 0x0000000140B7FE90
void sub_0000000140B80220(void*, void*);   // 0x0000000140B80220
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B7F3A0
void sub_0000000140B7F3A0(DRLG_ROOM* pArg1)
{
    void* pLocal1 = sub_0000000140B4B790(sub_0000000140A2E750());
    DRLG_ROOM* pLocal2 = pArg1;
    sub_0000000140B4B610(pLocal1, &pLocal2);
    Owner* pLocal3 = (*(Owner **)&pArg1->p48);
    if (!pLocal3)
        return;
    Owner* ptPreTile = pLocal3;
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT(ptPreTile);
    sub_0000000140B7FE90(ptPreTile);
    void* pLocal5 = sub_0000000141A00380();
    sub_0000000140B80220(pLocal5, pLocal3);
    (*(Owner **)&pArg1->p48) = nullptr;
}

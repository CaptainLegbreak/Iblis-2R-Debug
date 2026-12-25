// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B01260_1;
struct Unk_1401979B0_Cache;

void sub_0000000140B01260(Object_140B01260_1*);   // 0x0000000140B01260
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B01840(void*, void*);   // 0x0000000140B01840
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B00A30
void sub_0000000140B00A30(Unk_1401979B0_Cache* pArg1)
{
    Unk_1401979B0_Cache* pTextHead = pArg1;
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    D2_ASSERT(pTextHead);
    sub_0000000140B01260((Object_140B01260_1*)pTextHead);
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140B01840(pLocal1, pTextHead);
}

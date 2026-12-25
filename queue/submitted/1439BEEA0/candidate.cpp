// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1439BEEA0;
struct Object_1439BEEA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int, void*, void*);
};

// 0x00000001439BEEA0
void sub_00000001439BEEA0(Object_1439BEEA0* pArg1, int nArg2, void* pArg3, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg3);
    pArg1->Slot5(nArg2, pArg3, pLocal1);
    va_end(pLocal1);
}

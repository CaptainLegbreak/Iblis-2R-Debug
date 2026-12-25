// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1408CBF00;
struct Object_140C6BB50;
struct Object_1408CBF00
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26(void*);
};

void sub_0000000140552930(void*, void*, unsigned char);   // 0x0000000140552930
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void* sub_00000001408CBE70(void*);   // 0x00000001408CBE70
void* sub_00000001408CBF00(Object_1408CBF00*);   // 0x00000001408CBF00
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50

// 0x00000001408CAF40
void sub_00000001408CAF40(Object_1408CBF00* pArg1, void* pArg2, unsigned char page)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00(pArg1);
    void* pLocal2 = sub_00000001408CBE70(pArg1);
    if (!sub_0000000140C6BB50(pLocal1))
        return;
    switch (Byte(page))
    {
    case Byte(0):
        sub_0000000140552930(pLocal1, pLocal2, 1);
        break;
    case Byte(255):
        pArg1->Slot26(pArg2);
        break;
    case Byte(3):
        sub_0000000140552930(pLocal1, pLocal2, 2);
        break;
    default:
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
        D2_ASSERT(page);
    }
    sub_0000000140601530(sub_000000014064FEF0(pLocal1), nullptr, 0, 0, 0);
}

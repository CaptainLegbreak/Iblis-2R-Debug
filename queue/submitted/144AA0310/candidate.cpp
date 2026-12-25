// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    VARIANT_NONE = 1,
    VARIANT_ENTITYID = 10,
};
typedef bool (*Fn_144AA0310)(void*, void*, void*);
struct Object_144AA0310;
struct Object_144AA42B0_1;
struct Object_144AA4410_1;
struct Object_144AA0310
{
    char _unk0x00[0x20];
    Fn_144AA0310 p20;                       // 0x20
};
struct Object_144AA42B0_1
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
    virtual void* Slot17();
};

void* sub_0000000144AA42B0(Object_144AA42B0_1*);   // 0x0000000144AA42B0
void* sub_0000000144AA4410(Object_144AA4410_1*, int);   // 0x0000000144AA4410
int sub_0000000144AA4440(void*);   // 0x0000000144AA4440
int sub_0000000144AA47F0(void*);   // 0x0000000144AA47F0

// 0x0000000144AA0310
int sub_0000000144AA0310(Object_144AA42B0_1* pArg1)
{
    Object_144AA0310** pLocal1 = (Object_144AA0310**)pArg1->Slot17();
    Object_144AA4410_1* pLocal2 = (Object_144AA4410_1*)sub_0000000144AA42B0(pArg1);
    for (int nLocal3 = 0; nLocal3 < sub_0000000144AA4440(pLocal2); ++nLocal3)
    {
        Fn_144AA0310 pLocal4;
        void* pLocal5;
        if ((pLocal4 = (*pLocal1)->p20, (pLocal5 = sub_0000000144AA4410(pLocal2, nLocal3), pLocal4(pLocal1, pArg1, pLocal5))))
        {
            int number = sub_0000000144AA47F0(sub_0000000144AA4410(pLocal2, nLocal3));
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\attribute\\attribute.cpp"
            D2_ASSERT(number > VARIANT_NONE);
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\attribute\\attribute.cpp"
            D2_ASSERT(number <= VARIANT_ENTITYID);
            return number;
        }
    }
    return 1;
}

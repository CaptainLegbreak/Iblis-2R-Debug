// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F6BD0;
struct Object_1432F6BD0_1;
struct Object_1432F6BD0_1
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
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual int Slot39();
};
struct Object_1432F6BD0
{
    char _unk0x00[0x58];
    Object_1432F6BD0_1* p58;                // 0x58
};

void* D2Value140ABE9B0Strc(void*, int);   // 0x00000001432D3CE0

namespace pm_dx11 { namespace Device { void* MakeResult(Object_1432F6BD0* pArg1, void* pArg2, int hr); } }

// 0x00000001432F6BD0
void* pm_dx11::Device::MakeResult(Object_1432F6BD0* pArg1, void* pArg2, int hr)
{
    if (hr == 0x887A0005)
        hr = pArg1->p58->Slot39();
    D2Value140ABE9B0Strc(pArg2, hr);
    return pArg2;
}

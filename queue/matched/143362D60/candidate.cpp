// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143362D60;
struct Object_143362D60_1;
struct Object_143362D60_1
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
    virtual int Slot37();
};
struct Object_143362D60
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x30];
    Object_143362D60_1* p68;                // 0x68
};

namespace pm_dx12 { namespace Instance {
void* MakeResult(void*, void*, int);   // 0x0000000143355190
} }

// 0x0000000143362D60
void* sub_0000000143362D60(Object_143362D60* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 0x887A0005)
        nArg3 = pArg1->p68->Slot37();
    pm_dx12::Instance::MakeResult(pArg1->p30, pArg2, nArg3);
    return pArg2;
}

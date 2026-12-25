// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14328B0E0;
struct Object_14328B0E0_1;
struct Object_14328B0E0_1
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
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45(void*, void*, void*);
};
struct Object_14328B0E0
{
    char _unk0x00[0x20];
    Object_14328B0E0_1* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001433CE830(void*, void*);   // 0x00000001433CE830

// 0x000000014328B0E0
void* sub_000000014328B0E0(Object_14328B0E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001433CE830(pArg1->p30, pArg3))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        sub_000000014327DCC0(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateHeap", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        return pArg2;
    }
    pArg1->p20->Slot45(pArg2, pArg3, pArg4);
    return pArg2;
}

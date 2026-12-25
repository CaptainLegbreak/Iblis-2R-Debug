// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432B3ED0;
struct Object_1432B3ED0_1;
struct Object_1432B3ED0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*);
};
struct Object_1432B3ED0
{
    char _unk0x00[0x28];
    Object_1432B3ED0_1* p28;                // 0x28
    unsigned char n30;                      // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
void* sub_00000001432AB650(void*, void*, int);   // 0x00000001432AB650

// 0x00000001432B3ED0
void sub_00000001432B3ED0(Object_1432B3ED0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001432AB650(&pArg1->n30, &pArg2, 5);
    if (pLocal1)
    {
        void* pLocal2;
        Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
        void* pLocal4;
        sub_000000014327DCC0(pArg1, &pLocal4, 2, (void*)"pm_debug::CmdQueueImpl<struct pm_debug::CmdQueueTraits>::Signal", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Validate Failed");
    }
    pArg1->p28->Slot3(pArg2);
}

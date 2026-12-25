// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14328AAD0;
struct Object_14328AAD0_1;
struct Object_14328AAD0_2;
struct Object_14328AAD0_3;
struct Object_14328AAD0_3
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
    virtual void Slot26(void*, void*, void*);
};
struct Object_14328AAD0_2
{
    char _unk0x00[0x28];
    Object_14328AAD0_2* p28;                // 0x28
};
struct Object_14328AAD0_1
{
    Object_14328AAD0_2* p00;                // 0x00
    void* _unk0x08[2];
};
struct Object_14328AAD0
{
    char _unk0x00[0x20];
    Object_14328AAD0_3* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001433CE040(void*, void*);   // 0x00000001433CE040

// 0x000000014328AAD0
void* sub_000000014328AAD0(Object_14328AAD0* pArg1, void* pArg2, Object_14328AAD0_1* pArg3, void* pArg4)
{
    if (!sub_00000001433CE040(pArg1->p30, pArg3))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        sub_000000014327DCC0(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateCmdPool", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        return pArg2;
    }
    Object_14328AAD0_1 tLocal3;
    tLocal3 = *pArg3;
    tLocal3.p00 = pArg3->p00->p28;
    pArg1->p20->Slot26(pArg2, &tLocal3, pArg4);
    return pArg2;
}

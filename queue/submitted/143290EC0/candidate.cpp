// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143290EC0;
struct Object_143290EC0_1;
struct Object_143290EC0_2;
struct Object_143290EC0_3;
struct Object_143290EC0_3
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
    virtual void Slot12(void*, void*);
};
struct Object_143290EC0_2
{
    char _unk0x00[0x20];
    Object_143290EC0_3* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};
struct Object_143290EC0_1
{
    void* _unk0x00[5];
};
struct Object_143290EC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001433D1EF0(void*, void*, void*);   // 0x00000001433D1EF0

// 0x0000000143290EC0
void* sub_0000000143290EC0(Object_143290EC0_2* pArg1, Object_143290EC0* pArg2)
{
    if (pArg2->p08)
    {
        Object_143290EC0_1 tLocal1;
        sub_000000014101C9F0(&tLocal1);
        pArg1->p20->Slot12(pArg2->p08, &tLocal1);
        if (!sub_00000001433D1EF0(pArg1->p30, pArg2, &tLocal1))
        {
            void* pLocal2;
            Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
            void* pLocal4;
            return sub_000000014327DCC0(pArg1, &pLocal4, 2, (void*)"pm_debug::Device::ValidateAccel", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Validate Failed");
        }
    }
}

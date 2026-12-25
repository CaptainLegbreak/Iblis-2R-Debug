// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143290940;
struct Object_143290940_1;
struct Object_143290940_2;
struct Object_143290940_2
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
    char _unk0x08[0x28];
    void* p30;                              // 0x30
};
struct Object_143290940_1
{
    void* _unk0x00[5];
};
struct Object_143290940
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001433D39B0(void*, void*, int, unsigned int, unsigned char);   // 0x00000001433D39B0

// 0x0000000143290940
void sub_0000000143290940(Object_143290940_2* pArg1, int nArg2, Object_143290940* pArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        Object_143290940* pLocal2 = &pArg3[(unsigned long long)nLocal1];
        Object_143290940_1 tLocal3;
        sub_000000014101C9F0(&tLocal3);
        pArg1->Slot12(pLocal2->p00, &tLocal3);
        if (!sub_00000001433D39B0(pArg1->p30, &tLocal3, pLocal2->n08, pLocal2->n0C, 1))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            sub_000000014327DCC0(pArg1, &pLocal6, 2, (void*)"pm_debug::Device::ValidateConstantBufferViews", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
    }
}

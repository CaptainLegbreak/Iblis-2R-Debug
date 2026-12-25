// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143289BD0;
struct Object_143289BD0_1;
struct Object_143289BD0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*, bool, void*);
};
struct Object_143289BD0
{
    char _unk0x00[0x20];
    Object_143289BD0_1* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001433CD680(void*, void*);   // 0x00000001433CD680

// 0x0000000143289BD0
void* sub_0000000143289BD0(Object_143289BD0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    if (!sub_00000001433CD680(pArg1->p30, pArg3))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        sub_000000014327DCC0(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateBuffer", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        return pArg2;
    }
    pArg1->p20->Slot2(pArg2, pArg3, *(bool*)&nArg4, pArg5);
    return pArg2;
}

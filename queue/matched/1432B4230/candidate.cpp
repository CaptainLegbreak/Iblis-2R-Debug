// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143291F00;
struct Object_1432B4230;
struct Object_1432B4230_1;
struct Object_1432B4230_2;
struct Object_1432B4230_3;
struct Object_1432B4230_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(void*);
};
struct Object_1432B4230_2
{
    char _unk0x00[0x28];
    Object_1432B4230_3* p28;                // 0x28
    unsigned char n30;                      // 0x30
};
struct Object_1432B4230_1
{
    void* _unk0x00[2];
};
struct Object_1432B4230
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    void* p30;                              // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_0000000143291F00(Object_143291F00*);   // 0x0000000143291F00
void sub_00000001432AB6C0(void*, void*);   // 0x00000001432AB6C0

// 0x00000001432B4230
void sub_00000001432B4230(Object_1432B4230_2* pArg1, Object_1432B4230* pArg2)
{
    Object_1432B4230* pLocal1 = pArg2;
    if (sub_0000000143291F00((Object_143291F00*)(&pLocal1->n20)))
    {
        void* pLocal2;
        Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
        Object_1432B4230_1 tLocal4;
        sub_000000014327DCC0(pArg1, &tLocal4, 2, (void*)"pm_debug::CmdQueueImpl<struct pm_debug::CmdQueueTraits>::Submit", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Validate Failed");
    }
    void* pLocal5 = nullptr;
    sub_00000001432AB6C0(&pArg1->n30, &pLocal5);
    pArg1->p28->Slot8(pLocal1->p30);
}

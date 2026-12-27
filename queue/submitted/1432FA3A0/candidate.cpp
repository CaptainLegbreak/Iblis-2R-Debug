// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432FA3A0;
struct Object_1432FA3A0_1;
struct Object_1432FA3A0_2;
struct Object_1432FA3A0_3;
struct Object_1432FA3A0_4;
struct Object_1432FA3A0_5;
struct Object_1432FA3A0_5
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
};
struct Object_1432FA3A0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1432FA3A0_3
{
    char _unk0x00[0x8];
};
struct Object_1432FA3A0_2
{
    char _unk0x00[0x20];
    Object_1432FA3A0* p20;                  // 0x20
};
struct Object_1432FA3A0_1
{
    char _unk0x00[0x68];
    Object_1432FA3A0_2* p68;                // 0x68
    Object_1432FA3A0_5* p70;                // 0x70
    char _unk0x78[0xD0];
    Object_1432FA3A0_3 t148;                // 0x148
};
struct Object_1432FA3A0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
namespace pm_dxgi { namespace Instance {
void* Present(void*, void*, void*);   // 0x00000001432D1120
// iblis: differs the types here are placeholders, and the code is the same
} }

// 0x00000001432FA3A0
void sub_00000001432FA3A0(Object_1432FA3A0_1* pArg1, Object_1432FA3A0_4* pArg2)
{
    Object_1432FA3A0* pLocal1 = pArg1->p68->p20;
    void* pLocal2;
    pArg1->t148 = *(Object_1432FA3A0_3*)pm_dxgi::Instance::Present(pLocal1->p28, &pLocal2, &pArg2->n10);
    if (!sub_000000014101F7F0((unsigned char*)(&pArg1->t148)))
        return;
    pArg1->p70->Slot8();
}

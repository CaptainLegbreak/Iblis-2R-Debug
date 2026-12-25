// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1447EF850;
struct Object_1447EF850_1;
struct Object_1447EF850_1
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
    virtual void* Slot9(void*, int);
};
#pragma pack(push, 1)
struct Object_1447EF850
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)

void sub_00000001447D4D90(void*);   // 0x00000001447D4D90

// 0x00000001447EF850
bool sub_00000001447EF850(Object_1447EF850_1* pArg1, Object_1447EF850* pArg2)
{
    Object_1447EF850 tLocal1;
    tLocal1 = *pArg2;
    sub_00000001447D4D90(&tLocal1);
    return pArg1->Slot9(&tLocal1, 12) == (void*)12;
}

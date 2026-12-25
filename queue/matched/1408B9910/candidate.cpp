// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B9910;
struct Object_1408B9910_1;
struct Object_1408B9910_1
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
    virtual void Slot17(void*);
};
struct Object_1408B9910
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001408B9910
bool sub_00000001408B9910(Object_1408B9910_1* pArg1, void* pArg2)
{
    Object_1408B9910 tLocal1;
    pArg1->Slot17(&tLocal1);
    return (int)pArg2 >= 0 && (int)pArg2 < tLocal1.n00 && *(int*)((char*)&pArg2 + 4) >= 0 && *(int*)((char*)&pArg2 + 4) < tLocal1.n04;
}

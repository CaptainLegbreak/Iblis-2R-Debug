// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD1C60;
struct Object_143FD1C60_1;
struct Object_143FD1C60_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_143FD1C60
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
    virtual void* Slot10();
};

// 0x0000000143FD1C60
bool sub_0000000143FD1C60(int** pArg1, Object_143FD1C60* pArg2)
{
    void* pLocal1 = pArg2->Slot10();
    Object_143FD1C60_1** pLocal2 = (Object_143FD1C60_1**)(&pLocal1);
    if (*pLocal2)
        return (*pLocal2)->n80 == **pArg1;
    return false;
}

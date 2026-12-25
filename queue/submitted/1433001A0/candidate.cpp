// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433001A0;
struct Object_1433001A0_1;
struct Object_1433001A0_2;
struct Object_1433001A0_3;
struct Object_1433001A0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433001A0_2
{
    Object_1433001A0_3* p00;                // 0x00
    int n08;                                // 0x08
};
struct Object_1433001A0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*);
};
struct Object_1433001A0
{
    Object_1433001A0_1* p00;                // 0x00
    int n08;                                // 0x08
};

// 0x00000001433001A0
bool sub_00000001433001A0(Object_1433001A0* pArg1, Object_1433001A0_2* pArg2)
{
    if (!pArg1->p00 || !pArg2->p00 || pArg1->n08 != pArg2->n08)
        return false;
    Object_1433001A0_3* pLocal1;
    pArg1->p00->Slot7(&pLocal1);
    pLocal1->Slot2();
    return pLocal1 == pArg2->p00;
}

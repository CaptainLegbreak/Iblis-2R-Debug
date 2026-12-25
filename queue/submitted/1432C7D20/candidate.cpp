// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432C7D20;
struct Object_1432C7D20_1;
struct Object_1432C7D20_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x8F];
};
struct Object_1432C7D20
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
    virtual void Slot17(void*, void*);
    virtual void Slot18();
    virtual void* Slot19(void*, bool);
    char _unk0x08[0x18];
    Object_1432C7D20_1 t20;                 // 0x20
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0

// 0x00000001432C7D20
void* sub_00000001432C7D20(Object_1432C7D20* pArg1, Object_14101D360* pArg2, Object_1432C7D20_1* pArg3)
{
    pArg1->t20 = *pArg3;
    void* pLocal1;
    pArg1->Slot17(&pLocal1, pArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    void* pLocal2;
    pLocal1 = *(void**)pArg1->Slot19(&pLocal2, *(bool*)&pArg3->n10);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}

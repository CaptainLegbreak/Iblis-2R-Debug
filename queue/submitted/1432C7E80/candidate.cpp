// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C7E80;
struct Object_1432C7E80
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
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19(void*, bool);
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_00000001432C87E0(void*, void*);   // 0x00000001432C87E0

// 0x00000001432C7E80
void* sub_00000001432C7E80(Object_1432C7E80* pArg1, void** pArg2, unsigned char nArg3)
{
    pArg1->Slot18();
    void* pLocal1;
    pArg1->Slot19(&pLocal1, *(bool*)&nArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        *pArg2 = pLocal1;
        return pArg2;
    }
    sub_00000001432C87E0(pArg1, pArg2);
    return pArg2;
}

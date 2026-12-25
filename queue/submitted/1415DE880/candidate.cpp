// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415DE880;
struct Object_1415DE880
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
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
};

void* sub_00000001415E1D70(void*, void*, void*);   // 0x00000001415E1D70
void* sub_00000001415E4970(void*);   // 0x00000001415E4970
void* sub_00000001415E4C60(void*);   // 0x00000001415E4C60
void* sub_00000001415E4C80(void*, void*);   // 0x00000001415E4C80

// 0x00000001415DE880
void sub_00000001415DE880(Object_1415DE880* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001415E4C60(&pArg1->n88);
    void* pLocal2 = sub_00000001415E4970(&pArg1->n88);
    void* pLocal3 = sub_00000001415E1D70(pLocal2, pLocal1, pArg2);
    if (pLocal3 != sub_00000001415E4C60(&pArg1->n88))
    {
        void* pLocal4 = &pArg1->n88;
        sub_00000001415E4C80(pLocal4, pLocal3);
        pArg1->Slot13();
    }
}

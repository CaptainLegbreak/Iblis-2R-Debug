// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409009B0;
struct Object_1409009B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
};

int sub_0000000140900080(void*);   // 0x0000000140900080
void* sub_0000000140904B50(void*, void*);   // 0x0000000140904B50
void sub_0000000140905870(void*, void*);   // 0x0000000140905870

// 0x00000001409009B0
int sub_00000001409009B0(Object_1409009B0* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    void* pLocal1 = &pArg1->n50;
    void* pLocal2 = sub_0000000140904B50(pLocal1, pArg2);
    if (pLocal2)
    {
        void* pLocal3 = &pArg1->n50;
        sub_0000000140905870(pLocal3, pLocal2);
        sub_0000000140900080(pArg1);
        return 1;
    }
    return 0;
}

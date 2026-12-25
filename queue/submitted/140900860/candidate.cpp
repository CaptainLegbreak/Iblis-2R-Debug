// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140900860;
struct Object_140900860_1;
struct Object_140900860_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900860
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

void sub_00000001408FFD50(void*, void*);   // 0x00000001408FFD50
void* sub_0000000140901570(void*, void*);   // 0x0000000140901570
void* sub_00000001409046B0(void*, void*);   // 0x00000001409046B0
void* sub_0000000140904B50(void*, void*);   // 0x0000000140904B50

// 0x0000000140900860
int sub_0000000140900860(Object_140900860* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    if (pArg2[0])
    {
        void* pLocal1;
        void* pLocal2;
        if (pLocal1 = (pLocal2 = &pArg1->n50, sub_0000000140904B50(pLocal2, pArg2)))
            return 1;
        void* pLocal3 = &pArg1->n50;
        sub_00000001409046B0(pLocal3, pArg2);
        Object_140900860_1 tLocal4 = {};
        tLocal4.an00[0] = 33;
        sub_0000000140901570(&tLocal4, pArg2);
        sub_00000001408FFD50(pArg1, &tLocal4);
        return 1;
    }
    return 0;
}

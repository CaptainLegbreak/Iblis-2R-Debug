// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0B3C0;
struct Object_144F0B3C0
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
    char _unk0x08[0x178];
    unsigned char n180;                     // 0x180
};

void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
void* sub_00000001415A4C00(void*, void*, void*, void*);   // 0x00000001415A4C00
void* sub_00000001415A5200(void*);   // 0x00000001415A5200
void sub_00000001415A5470(void*);   // 0x00000001415A5470

// 0x0000000144F0B3C0
void sub_0000000144F0B3C0(Object_144F0B3C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->Slot10();
    if (!pLocal1)
        return;
    pArg3 = *(void**)sub_00000001404856B0(&pArg3, &pLocal1);
    void* pLocal2 = sub_00000001415A5200(&pArg1->n180);
    void* pLocal3 = pArg3;
    sub_00000001415A4C00(pLocal2, pArg2, pLocal3, nullptr);
    if (pArg3 != pLocal1)
    {
        void* pLocal4 = sub_00000001415A5200(&pArg1->n180);
        void* pLocal5 = pArg3;
        sub_00000001403C2E50(pLocal4, nullptr, pLocal5);
        return;
    }
    sub_00000001415A5470(&pArg1->n180);
}

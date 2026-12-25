// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140900590;
struct Object_140900590_1;
struct Object_140900590_1
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900590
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
    unsigned char n08;                      // 0x08
};

void sub_00000001408FFC30(void*, void*, void*, void*);   // 0x00000001408FFC30
int sub_0000000140900080(void*);   // 0x0000000140900080
void* sub_0000000140904B50(void*, void*);   // 0x0000000140904B50
void sub_0000000140905870(void*, void*);   // 0x0000000140905870

// 0x0000000140900590
int sub_0000000140900590(Object_140900590* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    Object_140900590_1 tLocal1 = {};
    sub_00000001408FFC30(pArg1, pArg2, &tLocal1, (void*)256);
    if (tLocal1.ac00[0])
    {
        void* pLocal2 = &pArg1->n08;
        void* pLocal3 = sub_0000000140904B50(pLocal2, &tLocal1);
        if (pLocal3)
        {
            void* pLocal4 = &pArg1->n08;
            sub_0000000140905870(pLocal4, pLocal3);
            sub_0000000140900080(pArg1);
            return 1;
        }
    }
    return 0;
}

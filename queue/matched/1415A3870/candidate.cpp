// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A3870;
struct Object_1415A3870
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
    virtual int Slot15(void*, int);
};

extern char g_00000001483CF8E8[];   // 0x00000001483CF8E8
void* sub_000000014159EEB0(void*);   // 0x000000014159EEB0
void sub_00000001415A0380(void*);   // 0x00000001415A0380
void* sub_00000001415A10C0(void*);   // 0x00000001415A10C0
int sub_00000001415A2640(void*, void*, void*, int);   // 0x00000001415A2640
void* sub_00000001415A28A0(void*);   // 0x00000001415A28A0

// 0x00000001415A3870
int sub_00000001415A3870(void* pArg1, void** pArg2, int nArg3)
{
    void* pLocal1;
    sub_000000014159EEB0(&pLocal1);
    int nLocal2 = sub_00000001415A2640(&pLocal1, g_00000001483CF8E8, nullptr, 23);
    if (nLocal2 >= 0)
    {
        Object_1415A3870* pLocal3 = (Object_1415A3870*)sub_00000001415A10C0(&pLocal1);
        nLocal2 = pLocal3->Slot15(pArg1, nArg3);
    }
    if (nLocal2 >= 0)
        *pArg2 = sub_00000001415A28A0(&pLocal1);
    int nLocal4 = nLocal2;
    sub_00000001415A0380(&pLocal1);
    return nLocal4;
}

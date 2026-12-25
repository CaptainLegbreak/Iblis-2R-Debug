// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A34E0;
struct Object_1415A34E0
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
    virtual int Slot18(void*, void*, void*);
};

void* sub_000000014159EEB0(void*);   // 0x000000014159EEB0
void sub_00000001415A0380(void*);   // 0x00000001415A0380
void* sub_00000001415A10C0(void*);   // 0x00000001415A10C0
void* sub_00000001415A1310(void*);   // 0x00000001415A1310
int sub_00000001415A3870(void*, void*, int);   // 0x00000001415A3870
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415A34E0
int sub_00000001415A34E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2;
    sub_000000014159EEB0(&pLocal2);
    nLocal1 = sub_00000001415A3870(pArg1, sub_00000001415A1310(&pLocal2), 0);
    if (nLocal1 >= 0)
    {
        Object_1415A34E0* pLocal3 = (Object_1415A34E0*)sub_00000001415A10C0(&pLocal2);
        nLocal1 = pLocal3->Slot18(pArg2, pArg3, pArg4);
    }
    int nLocal4 = nLocal1;
    sub_00000001415A0380(&pLocal2);
    return nLocal4;
}

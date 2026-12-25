// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14327EEB0;
struct Object_14327EEB0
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
    virtual int Slot16(bool, int);
};

int sub_00000001432802C0(int, int);   // 0x00000001432802C0

// 0x000000014327EEB0
unsigned char sub_000000014327EEB0(Object_14327EEB0* pArg1, int nArg2, unsigned char* pArg3, int nArg4)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        unsigned char nLocal2 = pArg3[(unsigned long long)nLocal1];
        int nLocal3 = pArg1->Slot16(*(bool*)&nLocal2, 0);
        if (sub_00000001432802C0(nLocal3, nArg4) == nArg4)
            return nLocal2;
    }
    return 0;
}

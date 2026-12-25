// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6D620;
struct Object_143E709B0;
struct Object_143E6D620
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_143E709B0
{
    char _unk0x00[0x3D10];
    unsigned char n3D10;                    // 0x3D10
};

void* sub_0000000143E709B0(Object_143E709B0*, void*);   // 0x0000000143E709B0
unsigned long long sub_0000000143E84A70(void*);   // 0x0000000143E84A70
// iblis: differs eight bytes of the result are used here

// 0x0000000143E6D620
void sub_0000000143E6D620(Object_143E709B0* pArg1)
{
    for (unsigned long long nLocal1 = 0; nLocal1 < sub_0000000143E84A70(&pArg1->n3D10); ++nLocal1)
    {
        Object_143E6D620* pLocal2 = (Object_143E6D620*)sub_0000000143E709B0(pArg1, (void*)nLocal1);
        pLocal2->Slot3();
    }
}

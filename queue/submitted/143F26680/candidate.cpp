// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_143F26680;
struct Object_143FB35E0;
struct Object_143F26680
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
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct D2RLoadingStrc
{
    char _unk0x00[0x170];
    Object_143FB35E0* p170;                 // 0x170
    Object_143F26680* p178;                 // 0x178
    unsigned char n180;                     // 0x180
};

void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
int sub_0000000143F27400(void*);   // 0x0000000143F27400
void sub_0000000143FB35E0(Object_143FB35E0*, int);   // 0x0000000143FB35E0

// 0x0000000143F26680
void sub_0000000143F26680(D2RLoadingStrc* pArg1)
{
    OnOpened(pArg1);
    if (pArg1->p170 && pArg1->p178)
    {
        Object_143FB35E0* pLocal1 = pArg1->p170;
        int nLocal2 = sub_0000000143F27400(pArg1->p178);
        sub_0000000143FB35E0(pLocal1, nLocal2);
        if (pArg1->n180)
        {
            pArg1->p178->Slot24();
            pArg1->n180 = 0;
        }
    }
}

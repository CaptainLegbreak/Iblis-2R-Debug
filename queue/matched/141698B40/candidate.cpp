// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141698B40;
struct Object_141698B40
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
    char _unk0x08[0x671];
    unsigned char n679;                     // 0x679
    char _unk0x67A[0x50E];
    unsigned int nB88;                      // 0xB88
    int nB8C;                               // 0xB8C
};

void sub_00000001415DA280(void*);   // 0x00000001415DA280
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
int sub_0000000143701630();   // 0x0000000143701630

// 0x0000000141698B40
void sub_0000000141698B40(Object_141698B40* pArg1)
{
    if (pArg1->n679 && sub_00000001415E72B0(pArg1))
    {
        if (pArg1->nB8C == 0)
            pArg1->nB8C = sub_0000000143701630();
        if (sub_0000000143701630() - pArg1->nB8C >= pArg1->nB88)
        {
            pArg1->Slot24();
            pArg1->nB8C = sub_0000000143701630();
        }
    }
    else
        pArg1->nB8C = 0;
    sub_00000001415DA280(pArg1);
}

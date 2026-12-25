// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343D220;
struct Object_14343D220_1;
struct Object_14343D220_1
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
};
struct Object_14343D220
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

void sub_000000014343F980(void*, void*, int, char);   // 0x000000014343F980
int sub_0000000143440150(void*);   // 0x0000000143440150

// 0x000000014343D220
void* sub_000000014343D220(Object_14343D220_1* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000143440150(&nArg2) <= sub_0000000143440150(&nArg3))
    {
        Object_14343D220 tLocal1;
        tLocal1.n00 = nArg2;
        tLocal1.n04 = nArg3 + 1;
        tLocal1.n08 = 0x110000;
        sub_000000014343F980(pArg1, &tLocal1, 2, 0);
    }
    else
        pArg1->Slot22();
    return pArg1;
}

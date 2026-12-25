// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143425760;
struct Object_143425760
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
    virtual int Slot19(void*, void*, int, void*);
};

void* sub_0000000143426610();   // 0x0000000143426610

// 0x0000000143425760
int sub_0000000143425760(void* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    Object_143425760* pLocal1 = (Object_143425760*)sub_0000000143426610();
    if (!pLocal1)
    {
        *pArg4 = 7;
        return 0;
    }
    return pLocal1->Slot19(pArg1, pArg2, nArg3, pArg4);
}

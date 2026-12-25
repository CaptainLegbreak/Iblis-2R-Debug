// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B6AA0;
struct Object_1433B6AA0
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
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40(void*, int);
};

void sub_00000001433B6CB0(void*, void*);   // 0x00000001433B6CB0

// 0x00000001433B6AA0
void sub_00000001433B6AA0(void* pArg1, Object_1433B6AA0* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    if (0)
        sub_00000001433B6CB0(&pArg6, &pArg7);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        pArg2->Slot40(pArg3, nArg4);
        nArg4 = (int)((unsigned long long)(unsigned int)nArg4 + 16);
    }
}

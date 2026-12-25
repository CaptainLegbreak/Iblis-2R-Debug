// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14328B690;
struct Object_14328B690_1;
struct Object_14328B690_2;
struct Object_14328B690_2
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
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80(void*, void*, void*, void*);
};
struct Object_14328B690_1
{
    void* _unk0x00[2];
};
struct Object_14328B690
{
    char _unk0x00[0x20];
    Object_14328B690_2* p20;                // 0x20
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000143290FA0(void*, void*, unsigned char);   // 0x0000000143290FA0
void* sub_0000000143291860(void*, void*, void*);   // 0x0000000143291860

// 0x000000014328B690
void* sub_000000014328B690(Object_14328B690* pArg1, void** pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000143290FA0(pArg1, &pLocal1, pArg4 ? true : false);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        *pArg2 = pLocal1;
        return pArg2;
    }
    Object_14328B690_1 tLocal2;
    pLocal1 = *(void**)sub_0000000143291860(pArg1, &tLocal2, pArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        *pArg2 = pLocal1;
        return pArg2;
    }
    pArg1->p20->Slot80(pArg2, pArg3, pArg4, pArg5);
    return pArg2;
}

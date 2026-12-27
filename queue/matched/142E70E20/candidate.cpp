// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E70D60;
struct Object_142E70D60_1;
struct Object_142E70E20;
struct Object_142E70E20_1;
struct Object_142E70E20_2;
struct Object_142E70E20_3;
struct Object_142E70E20_3
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                                // 0x14
};
struct Object_142E70E20_2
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
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101(void*, void*, void*);
};
struct Object_142E70E20_1
{
    void* _unk0x00[7];
};
struct Object_142E70E20
{
    char _unk0x00[0x10];
    Object_142E70E20_2* p10;                // 0x10
    char _unk0x18[0x48];
    void* p60;                              // 0x60
    char _unk0x68[0x24];
    int n8C;                                // 0x8C
    char _unk0x90[0x4];
    int n94;                                // 0x94
};

void* sub_000000014101D6B0(void*);   // 0x000000014101D6B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142E70D60(Object_142E70D60_1*, Object_142E70D60*);   // 0x0000000142E70D60
void sub_00000001436EC7B0(void*, void*);   // 0x00000001436EC7B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001436EDC40(void*);   // 0x00000001436EDC40
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x0000000142E70E20
void sub_0000000142E70E20(void* pArg1, int nArg2)
{
    ((Object_142E70E20*)pArg1)->n8C = nArg2;
    Object_142E70E20_1 tLocal1;
    sub_000000014101D6B0(&tLocal1);
    sub_0000000142E70D60((Object_142E70D60_1*)pArg1, (Object_142E70D60*)(&tLocal1));
    void* pLocal2;
    ((Object_142E70E20*)pArg1)->p10->Slot101(&pLocal2, ((Object_142E70E20*)pArg1)->p60, &tLocal1);
    void* pLocal3 = sub_00000001436EDC40(OsGetMainWindow());
    Object_142E70E20_3 tLocal4;
    sub_00000001436EC7B0(pLocal3, &tLocal4);
    ((Object_142E70E20*)pArg1)->n94 = tLocal4.n14;
}

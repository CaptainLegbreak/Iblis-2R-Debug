// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141589FF0;
struct Object_141589FF0_1;
struct Object_141589FF0_2;
struct Object_141589FF0_3;
struct Object_141589FF0_3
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
    virtual void Slot74(void*, int);
};
struct Object_141589FF0_2
{
    void* _unk0x00[4];
};
struct Object_141589FF0_1
{
    void* _unk0x00[2];
};
struct Object_141589FF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void sub_0000000141562C60(void*, int, int, void*);   // 0x0000000141562C60
bool sub_000000014156ED60(void*, void*);   // 0x000000014156ED60
int sub_00000001415806B0(int);   // 0x00000001415806B0
int sub_0000000141580720(void*);   // 0x0000000141580720

// 0x0000000141589FF0
void sub_0000000141589FF0(void* pArg1, Object_141589FF0* pArg2)
{
    if (sub_000000014156ED60(&pArg2->n10, nullptr))
        return;
    int nLocal1 = sub_00000001415806B0(pArg2->n20);
    if (nLocal1 == -1)
    {
        Object_141589FF0_1 tLocal2;
        Object_141589FF0_1* pLocal3 = &tLocal2;
        nLocal1 = sub_0000000141580720(sub_0000000140384160(pLocal3, (void*)"master"));
        sub_0000000141562C60((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp", 483, 1, (void*)"Sound sample orphaned after DSP reload!");
    }
    Object_141589FF0_2 tLocal4;
    Object_141589FF0_3* pLocal5 = (Object_141589FF0_3*)sub_00000001415610E0(GetSoundEngine(&tLocal4));
    pLocal5->Slot74(&pArg2->n10, nLocal1);
    sub_0000000141560B90(&tLocal4);
}

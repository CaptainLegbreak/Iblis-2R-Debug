// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403F980)(void*, int, int, void*);
typedef bool (*Fn_14403F980_1)(void*);
typedef bool (*Fn_14403F980_2)(void*, void*, void*);
typedef bool (*Fn_14403F980_3)(void*, void*);
struct Object_144040840;
struct Object_144040840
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
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void Slot114();
    virtual void Slot115();
    virtual void Slot116();
    virtual void Slot117();
    virtual void* Slot118();
    char _unk0x08[0xF0];
    Fn_14403F980_2 pF8;                     // 0xF8
    char _unk0x100[0x18];
    Fn_14403F980_1 p118;                    // 0x118
    Fn_14403F980_3 p120;                    // 0x120
    Fn_14403F980_2 p128;                    // 0x128
    char _unk0x130[0x18];
    Fn_14403F980_1 p148;                    // 0x148
    Fn_14403F980_3 p150;                    // 0x150
};

extern Object_144040840* g_000000014B854E48;   // 0x000000014B854E48
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000144045A40(void*);   // 0x0000000144045A40

// 0x000000014403F980
int sub_000000014403F980(void* pArg1, int nArg2, int* pArg3, void* pArg4, void** pArg5)
{
    if (0)
        sub_0000000140DFE360(&nArg2);
    if (0)
        sub_0000000144045A40(&pArg5);
    if (!g_000000014B854E48)
    {
        if (g_000000014B854E48 && g_000000014B854E48->Slot118())
            ((Fn_14403F980)g_000000014B854E48->Slot118())((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x5EC, 2, (void*)"System not initialized");
        return 23;
    }
    unsigned char nLocal1 = *pArg5 ? true : false;
    Fn_14403F980_1 pLocal2 = nLocal1 ? g_000000014B854E48->p118 : g_000000014B854E48->p148;
    Fn_14403F980_3 pLocal3 = nLocal1 ? g_000000014B854E48->p120 : g_000000014B854E48->p150;
    Fn_14403F980_2 pLocal4 = nLocal1 ? g_000000014B854E48->pF8 : g_000000014B854E48->p128;
    if (!pLocal2 || !pLocal3 || !pLocal4)
    {
        if (g_000000014B854E48 && g_000000014B854E48->Slot118())
            ((Fn_14403F980)g_000000014B854E48->Slot118())((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x5F8, 2, (void*)"Filesystem Callbacks are not all set");
        return 23;
    }
    if (!pLocal2(pArg1))
        return 23;
    bool bLocal5 = pLocal4(pArg4, pArg1, (void*)"r");
    if (!bLocal5)
    {
        if (g_000000014B854E48 && g_000000014B854E48->Slot118())
            ((Fn_14403F980)g_000000014B854E48->Slot118())((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x604, 2, (void*)"File open callback failed");
        return 23;
    }
    int nLocal6 = 0;
    bLocal5 = pLocal3(pArg4, &nLocal6);
    if (!bLocal5)
    {
        if (g_000000014B854E48 && g_000000014B854E48->Slot118())
            ((Fn_14403F980)g_000000014B854E48->Slot118())((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x60C, 2, (void*)"File size callback failed");
        return 19;
    }
    if (pArg3)
        *pArg3 = nLocal6;
    return 0;
}

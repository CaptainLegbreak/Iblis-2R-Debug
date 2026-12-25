// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415818D0;
struct Object_1415818D0_1;
struct Object_1415818D0_2;
struct Object_1415818D0_3;
struct Object_1415818D0_4;
struct Object_1415818D0_4
{
    void* _unk0x00[2];
};
struct Object_1415818D0_3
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
    virtual void* Slot114();
};
struct Object_1415818D0_2
{
    void* _unk0x00[5];
};
struct Object_1415818D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x47];
    int n80;                                // 0x80
    int n84;                                // 0x84
    char _unk0x88[0x8];
    float f90;                              // 0x90
};
struct Object_1415818D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                                // 0x80
    int n84;                                // 0x84
    char _unk0x88[0x8];
    float f90;                              // 0x90
};

extern char g_000000014AAE0090[];   // 0x000000014AAE0090
extern char g_000000014AAE1868[];   // 0x000000014AAE1868
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_00000001404E2D40(void*, void*);   // 0x00000001404E2D40
int sub_0000000140AE5010(void*, int);   // 0x0000000140AE5010
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
bool sub_0000000141580970();   // 0x0000000141580970
void sub_0000000141581310();   // 0x0000000141581310
void* sub_0000000141583FC0(void*, void*, void*);   // 0x0000000141583FC0
bool sub_0000000141585910(void*, void*);   // 0x0000000141585910
void* sub_0000000141586CD0(void*);   // 0x0000000141586CD0
void sub_0000000141588DF0(void*);   // 0x0000000141588DF0
void sub_000000014158CB80(void*);   // 0x000000014158CB80
void sub_000000014158D1A0(void*, void*);   // 0x000000014158D1A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001415818D0
bool sub_00000001415818D0()
{
    if (!sub_0000000141580970())
    {
        LogWrite((char const*)"D2Sound", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp", 373, (char const*)"Failed to load sound channel/DSP file, falling back to default channel structure.");
        sub_000000014158CB80(g_000000014AAE0090);
        Object_1415818D0* pLocal1 = (Object_1415818D0*)sub_0000000141586CD0(g_000000014AAE0090);
        sub_00000001404E2D40(&pLocal1->n00, (void*)"master");
        pLocal1->n80 = sub_0000000140AE5010(sub_000000014033DF70(&pLocal1->n00), 0x811C9DC5);
        pLocal1->n84 = 0;
        pLocal1->f90 = 1.0f;
        Object_1415818D0_1* pLocal2 = (Object_1415818D0_1*)sub_0000000141586CD0(g_000000014AAE0090);
        sub_00000001404E2D40(&pLocal2->n00, (void*)"sfx/eax");
        pLocal2->n80 = sub_0000000140AE5010(sub_000000014033DF70(&pLocal2->n00), 0x811C9DC5);
        pLocal2->n84 = pLocal1->n80;
        pLocal2->f90 = 1.0f;
        Object_1415818D0_2 tLocal3;
        Object_1415818D0_3* pLocal4 = (Object_1415818D0_3*)sub_00000001415610E0(GetSoundEngine(&tLocal3));
        void* pLocal5 = pLocal4->Slot114();
        bool bLocal6 = !sub_0000000141585910(pLocal5, g_000000014AAE1868);
        sub_0000000141560B90(&tLocal3);
        if (bLocal6)
            return false;
        void* pLocal7 = &pLocal2->n38;
        Object_1415818D0_4 tLocal8;
        sub_0000000141583FC0(&tLocal8, g_000000014AAE1868, nullptr);
        sub_000000014158D1A0(pLocal7, &tLocal8);
        sub_0000000141588DF0(&tLocal8);
    }
    sub_0000000141581310();
    return true;
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430A3FD0;
struct Object_1430A3FD0_1;
struct Object_1430A3FD0_2;
struct Object_1430A3FD0_3;
struct Object_1430A3FD0_4;
struct Object_1430A3FD0_5;
struct Object_1430A3FD0_6;
struct Object_1430A3FD0_7;
struct Object_1433C97C0;
struct SamplerCache;
struct sub_0000000142E707A0_Record;
struct Object_1430A3FD0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1430A3FD0_6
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
    virtual void Slot94(void*, void*, void*);
};
struct Object_1430A3FD0_5
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_1430A3FD0_4
{
    void* _unk0x00[3];
};
struct Object_1430A3FD0_3
{
    void* _unk0x00[3];
};
struct Object_1430A3FD0_2
{
    void* _unk0x00[2];
};
struct Object_1430A3FD0_1
{
    void* _unk0x00[2];
};
struct Object_1430A3FD0
{
    void* _unk0x00[2];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_1430A3FD0_6* p10;                // 0x10
};

extern unsigned char g_0000000147C7F6DF;   // 0x0000000147C7F6DF
extern char g_0000000147C80D60[];   // 0x0000000147C80D60
extern char g_0000000147C80D88[];   // 0x0000000147C80D88
extern char g_000000014B027618[];   // 0x000000014B027618
extern char g_000000014B027638[];   // 0x000000014B027638
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142C9CA90(void*);   // 0x0000000142C9CA90
void* sub_0000000143057C20(void*, void*);   // 0x0000000143057C20
void* sub_00000001430A47A0(void*, void*);   // 0x00000001430A47A0
void* sub_00000001430A4860(void*, void*, unsigned char);   // 0x00000001430A4860
float sub_00000001430A4980(void*);   // 0x00000001430A4980
void* sub_00000001430A49E0(void*, void*);   // 0x00000001430A49E0
bool sub_00000001430A4A40(void*, void*);   // 0x00000001430A4A40
void* sub_00000001430A4AE0(void*, void*);   // 0x00000001430A4AE0
void* sub_00000001430A4C40(void*);   // 0x00000001430A4C40
void* sub_00000001430A54E0(void*, void*);   // 0x00000001430A54E0
void* sub_00000001430A5C30(void*, void*, void*);   // 0x00000001430A5C30
void sub_00000001430A5E10(void*);   // 0x00000001430A5E10
void* sub_00000001433C97C0(Object_1433C97C0*, void*);   // 0x00000001433C97C0

// 0x00000001430A3FD0
void* FindOrCreateSampler(SamplerCache* pArg1, void* pArg2, void* pArg3)
{
    Object_1430A3FD0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C80D60, 1);
    void* pLocal2;
    sub_00000001430A47A0(&pLocal2, nullptr);
    void* pLocal3 = sub_00000001433C97C0((Object_1433C97C0*)pArg3, (void*)-3750763034362895579LL);
    Object_1430A3FD0_1 tLocal4;
    sub_00000001430A4860(&tLocal4, g_000000014B027638, g_0000000147C7F6DF);
    Object_1430A3FD0_2 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000147C80D88, 1);
    sub_00000001430A5E10(&tLocal4);
    sub_000000014033AAB0(&tLocal5);
    Object_1430A3FD0_3 tLocal6;
    sub_00000001430A5C30(g_000000014B027618, &tLocal6, &pLocal3);
    Object_1430A3FD0_4 tLocal7;
    if (sub_00000001430A4A40(&tLocal6, sub_00000001430A54E0(g_000000014B027618, &tLocal7)))
    {
        Object_1430A3FD0_5* pLocal8 = (Object_1430A3FD0_5*)sub_00000001430A4AE0(g_000000014B027618, &pLocal3);
        pLocal8->p08 = pLocal3;
        Object_1430A3FD0_6* pLocal9 = sub_0000000142B782F0()->p10;
        void* pLocal10;
        pLocal9->Slot94(&pLocal10, pArg3, &pLocal8->n00);
        void* pLocal11;
        sub_00000001430A47A0(&pLocal11, pLocal8);
        sub_00000001430A49E0(&pLocal2, &pLocal11);
        sub_0000000142C9CA90(&pLocal11);
    }
    else
    {
        void* pLocal12;
        sub_00000001430A47A0(&pLocal12, &((Object_1430A3FD0_7*)sub_00000001430A4C40(&tLocal6))->n08);
        sub_00000001430A49E0(&pLocal2, &pLocal12);
        sub_0000000142C9CA90(&pLocal12);
    }
    sub_0000000143057C20(pArg2, &pLocal2);
    sub_00000001430A4980(&tLocal4);
    sub_0000000142C9CA90(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}

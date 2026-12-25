// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140370600;
struct Object_140370600_1;
struct sub_0000000140FC3E90_Object;
struct Object_140370600_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
};
struct Object_140370600
{
    void* _unk0x00[3];
};
struct sub_0000000140FC3E90_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8();
};

extern char g_0000000145BCF0E0[];   // 0x0000000145BCF0E0
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern int g_0000000149D2BB14;   // 0x0000000149D2BB14
extern int g_0000000149D2BB18;   // 0x0000000149D2BB18
extern int gnGameType;   // 0x0000000149D2BB1C
extern int g_0000000149D2C144;   // 0x0000000149D2C144
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140369530();   // 0x0000000140369530
void sub_0000000140369D20(int);   // 0x0000000140369D20
bool sub_000000014036B0B0();   // 0x000000014036B0B0
bool GameShouldExitGame();   // 0x000000014038F3E0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
int sub_0000000143701630();   // 0x0000000143701630

// 0x0000000140370600
void sTestConnection()
{
    Object_140370600 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BCF0E0, 1);
    Object_140370600_1* pLocal2 = (Object_140370600_1*)sub_0000000140FC3E80();
    pLocal2->Slot7();
    int nLocal3 = sub_0000000143701630();
    sub_0000000140FC3E90_Object* pLocal4 = sub_0000000140FC3E90();
    if ((pLocal4->Slot8() || sub_0000000140369530()) && !sub_000000014036B0B0() && !GameShouldExitGame() && gfGameRunning != 0)
        sub_0000000140369D20(8);
    if (g_0000000149D2BB14 != 0 && (unsigned int)(nLocal3 - g_0000000149D2BB18) > 0x493E0)
        sub_0000000140369D20(8);
    if ((unsigned int)(nLocal3 - g_0000000149D2C144) > 0x7530 && gfGameRunning == 0 && !GameShouldExitGame() && g_0000000149D2BB14 == 0)
        sub_0000000140369D20(7);
    if (g_0000000149D2BB10 == 0 && gfGameRunning == 0 && !GameShouldExitGame() && g_0000000149D2BB14 == 0)
    {
        switch (gnGameType)
        {
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
            sub_0000000140369D20(7);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

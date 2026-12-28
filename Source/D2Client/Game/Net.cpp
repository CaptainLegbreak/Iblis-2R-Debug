// Source/D2Client/Game/Net.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/GamePrivate.h"


struct D2Record14135F000Strc;
struct Interface_1403EFDB0;
struct Interface_1403EFDB0_1;
struct Interface_1403EFDB0_2;
struct Interface_1403F0110;
struct Interface_1403F0110_1;
struct Msg;
struct Object_14033A3B0;
struct Object_140355A00;
struct Object_140355A00_1;
struct Object_1403889E0;
struct Object_1403EFA50;
struct Object_1403EFA50_1;
struct Object_1403EFA50_2;
struct Object_1403EFA50_3;
struct Object_1403EFA50_4;
struct Object_1403EFA50_5;
struct Object_1403EFCB0;
struct Object_1403EFDB0;
struct Object_1403EFDB0_1;
struct Object_1403EFFE0;
struct Object_1403F0110;
struct Object_1403F2370;
struct Object_1404EFCB0;
struct sub_0000000140385C90;
struct sub_0000000140FC3E90_Object;


struct Interface_1403EFDB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Interface_1403EFDB0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Interface_1403EFDB0_2
{
    virtual Msg vf0(void*);
};
struct Interface_1403F0110
{
    virtual Msg vf0(void*);
};
struct Interface_1403F0110_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Msg
{
    ~Msg();   // 0x0000000140386ED0
    explicit operator bool() const
    {
        return bInit;
    }
    alignas(8) char aBuffer[16];
    bool bInit;
};
struct Object_1403EFA50
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1403EFA50_1
{
    char _unk0x00;
};
struct Object_1403EFA50_2
{
    virtual void Slot0(short);
};
struct Object_1403EFA50_3
{
    char _unk0x00;
};
struct Object_1403EFA50_4
{
    char _unk0x00;
};
struct Object_1403EFA50_5
{
    char _unk0x00;
};
struct Object_1403EFCB0
{
    char _unk0x00;
};
struct Object_1403EFDB0
{
    void* _unk0x00[2];
};
struct Object_1403EFDB0_1
{
    long long _unk0x00[3];
};
struct Object_1403EFFE0
{
    void* _unk0x00[3];
};
struct Object_1403F0110
{
    long long _unk0x00[3];
};
struct Object_1403F2370
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct sub_0000000140385C90
{
    sub_0000000140385C90();   // 0x0000000140385C90
};

extern short g_0000000149947554;   // 0x0000000149947554
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000149D2BB28[];   // 0x0000000149D2BB28
extern char g_0000000149D2BB40[];   // 0x0000000149D2BB40
extern int g_0000000149D35D58;   // 0x0000000149D35D58
extern int g_0000000149D35D60;   // 0x0000000149D35D60
extern char g_0000000145BDD5B0[];   // 0x0000000145BDD5B0
extern int g_0000000149D35D54;   // 0x0000000149D35D54
extern int g_0000000149D35D5C;   // 0x0000000149D35D5C
extern char g_0000000145BDD5D8[];   // 0x0000000145BDD5D8



static void* AttachIdle(void* pArg1, void* pArg2);
static void* NetInitIdle(void* pArg1, void* pArg2);
static void* sub_00000001403F00C0(void* pArg1, int nArg2, void* pArg3, unsigned short nArg4);
static void* sub_00000001403F0110(void* pArg1, void* pArg2);
void* sub_00000001403F2370(void* pArg1, void* pArg2, void* pArg3);
void* sub_00000001403F24D0(void* pArg1, void* pArg2, void* pArg3);
void* sub_00000001403F2590(void* pArg1, void* pArg2, void* pArg3);
void* sub_00000001403F2660(void* pArg1, void* pArg2, void* pArg3);


// 0x00000001403EFA50
void* sub_00000001403EFA50(void* pArg1)
{
    LogWrite((void*)((char const*)"Modstate"), 2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Net.cpp"), 135, (void*)((char const*)"    -------    ConnectAppMode    -------"));
    g_0000000149D2BB10 = 0;
    int nLocal1;
    ((sub_0000000140385C90*)(&nLocal1))->sub_0000000140385C90::sub_0000000140385C90();
    if (gnGameType == 0)
    {
        Object_1403EFA50* pLocal2 = (Object_1403EFA50*)sub_0000000140FC3E80();
        pLocal2->Slot1();
        Object_1403EFA50_1 tLocal3 = {};
        int nLocal4;
        void* pLocal5 = sub_00000001403F00C0(&nLocal4, 1, nullptr, 0xFA0);
        sub_0000000140387E10(&nLocal1, sub_00000001403F1A50(pLocal5, &tLocal3));
        sub_0000000140356B70(&nLocal4);
    }
    else if (gnGameType == 3)
    {
        int nLocal6;
        sub_0000000140387E10(&nLocal1, sub_00000001403F00C0(&nLocal6, 0, g_0000000149D2BB40, g_0000000149947554));
        sub_0000000140356B70(&nLocal6);
    }
    else if (gnGameType == 5 || gnGameType == 7)
    {
        Object_1403EFA50_2* pLocal7 = (Object_1403EFA50_2*)sub_0000000140FC3E80();
        pLocal7->Slot0(0xFA0);
        Object_1403EFA50_3 tLocal8 = {};
        int nLocal9;
        void* pLocal10 = sub_00000001403F00C0(&nLocal9, 0, g_0000000149D2BB28, g_0000000149947554);
        sub_0000000140387E10(&nLocal1, sub_00000001403F1AB0(pLocal10, &tLocal8));
        sub_0000000140356B70(&nLocal9);
    }
    else
    {
        int nLocal11;
        sub_0000000140387E10(&nLocal1, sub_00000001403F00C0(&nLocal11, 0, g_0000000149D2BB28, g_0000000149947554));
        sub_0000000140356B70(&nLocal11);
    }
    Object_1403EFA50_4 tLocal12 = {};
    Object_1403EFA50_5 tLocal13 = {};
    void* pLocal14 = sub_00000001403F1B10(&nLocal1, &tLocal12);
    void* pLocal15 = sub_000000014037ED10(pLocal14, (void*)((void(*)(void*, void*))AttachIdle));
    sub_0000000140355A00(pArg1, sub_00000001403F1B70(pLocal15, &tLocal13));
    sub_0000000140356B70(&nLocal1);
    return pArg1;
}

// 0x00000001403EFCB0
void* sub_00000001403EFCB0(void* pArg1)
{
    g_0000000149D35D58 = sub_0000000143701630();
    Object_1403EFCB0 tLocal1 = {};
    int nLocal2;
    void* pLocal3 = sub_0000000140376FA0(&nLocal2, (void*)((void(*)(void*, void*))sub_00000001403F0110));
    sub_0000000140355A00(pArg1, sub_00000001403F19F0(pLocal3, &tLocal1));
    sub_0000000140356B70(&nLocal2);
    return pArg1;
}

// 0x00000001403EFD50
int sub_00000001403EFD50()
{
    if (g_0000000149D35D60 == 0)
        return 0;
    g_0000000149D35D60 = 0;
    return sub_0000000140B96720();
}

// 0x00000001403EFDB0
static void* AttachIdle(void* pArg1, void* pArg2)
{
    Object_1403EFDB0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BDD5B0, 1);
    if ((unsigned int)(sub_0000000143701630() - g_0000000149D35D54) > 0x2710)
    {
        GAME_ShowLoadingMessage(7);
        g_0000000149D35D5C = 1;
        g_0000000149D2BB10 = 0;
        sub_00000001403E76A0((int*)pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    void* pLocal2 = sub_0000000140FC3E90();
    if (((Interface_1403EFDB0*)pLocal2)->vf8())
    {
        sub_00000001403E76A0((int*)pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    void* pLocal3 = sub_0000000140FC3E90();
    if (((Interface_1403EFDB0_1*)pLocal3)->vf7())
    {
        g_0000000149D2BB10 = 1;
    }
    for (void* pLocal4 = 0; Msg tLocal6 = ((Interface_1403EFDB0_2*)sub_0000000140FC3E90())->vf0(&pLocal4);)
    {
        SCMD_HandleSystemPacket((Object_1404EFCB0*)sub_00000001403889E0((Object_1403889E0*)(&tLocal6)));
    }
    if (g_0000000149D2BB10)
    {
        sub_00000001403E76A0((int*)pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)pArg2);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}

// 0x00000001403EFFE0
static void* NetInitIdle(void* pArg1, void* pArg2)
{
    Object_1403EFFE0 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145BDD5D8, 1);
    int nLocal2 = sub_0000000140FFC750();
    if (nLocal2 == 0)
    {
        GAME_ShowLoadingMessage(7);
        g_0000000149D35D5C = 1;
        g_0000000149D2BB10 = 0;
        sub_00000001403E76A0(pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    if (nLocal2 == 2)
    {
        sub_00000001403E76A0(pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    sub_0000000140355A00(pArg1, pArg2);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}

// 0x00000001403F00C0
static void* sub_00000001403F00C0(void* pArg1, int nArg2, void* pArg3, unsigned short nArg4)
{
    sub_0000000140FFC670(nArg2, pArg3, nArg4);
    sub_0000000140376FA0(pArg1, (void*)NetInitIdle);
    return pArg1;
}

// 0x00000001403F0110
static void* sub_00000001403F0110(void* pArg1, void* pArg2)
{
    if (GameIsSinglePlayer())
    {
        SrvProcessMsgs();
    }
    for (void* pLocal1 = 0; Msg tLocal3 = ((Interface_1403F0110*)sub_0000000140FC3E90())->vf0(&pLocal1);)
    {
        SCMD_HandleSystemPacket((Object_1404EFCB0*)sub_00000001403889E0((Object_1403889E0*)(&tLocal3)));
    }
    void* pLocal4;
    if ((gnGameType == 5 || gnGameType == 6) && (pLocal4 = sub_0000000140FC3E90(), !((Interface_1403F0110_1*)pLocal4)->vf7()))
    {
        g_0000000149D2BB10 = 0;
    }
    if ((unsigned int)(sub_0000000143701630() - g_0000000149D35D58) > 0x2710)
    {
        sub_00000001403E76A0((int*)pArg2, pArg1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    if (g_0000000149D2BB10)
    {
        sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)pArg2);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    sub_00000001403E76A0((int*)pArg2, pArg1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}

// 0x00000001403F2370
void* sub_00000001403F2370(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140FFC7C0();
    if (gnGameType == 0 || gnGameType == 5 || gnGameType == 7)
    {
        Object_1403F2370* pLocal1 = (Object_1403F2370*)sub_0000000140FC3E80();
        pLocal1->Slot2();
    }
    if (gnGameType == 5 || gnGameType == 7)
        sub_0000000143C646B0();
    sub_00000001403483C0();
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x00000001403F24D0
void* sub_00000001403F24D0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140B96760(sub_000000014036C200());
    sub_00000001403EFD30();
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x00000001403F2590
void* sub_00000001403F2590(void* pArg1, void* pArg2, void* pArg3)
{
    g_0000000149D35D54 = sub_0000000143701630();
    g_0000000149D35D5C = 0;
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x00000001403F2660
void* sub_00000001403F2660(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403483C0();
    sub_00000001403E76A0((int*)pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}


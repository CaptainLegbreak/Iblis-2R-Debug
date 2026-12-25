// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EFA50;
struct Object_1403EFA50_1;
struct Object_1403EFA50_2;
struct Object_1403EFA50_3;
struct Object_1403EFA50_4;
struct Object_1403EFA50_5;
struct sub_0000000140385C90;
struct Object_1403EFA50_5
{
    char _unk0x00;
};
struct Object_1403EFA50_4
{
    char _unk0x00;
};
struct Object_1403EFA50_3
{
    char _unk0x00;
};
struct Object_1403EFA50_2
{
    virtual void Slot0(short);
};
struct Object_1403EFA50_1
{
    char _unk0x00;
};
struct Object_1403EFA50
{
    virtual void Slot0();
    virtual void Slot1();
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
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_000000014037ED10(void*, void*);   // 0x000000014037ED10
void* sub_0000000140387E10(void*, void*);   // 0x0000000140387E10
void AttachIdle(void*, void*);   // 0x00000001403EFDB0
void* sub_00000001403F00C0(void*, int, void*, unsigned short);   // 0x00000001403F00C0
void* sub_00000001403F1A50(void*, void*);   // 0x00000001403F1A50
void* sub_00000001403F1AB0(void*, void*);   // 0x00000001403F1AB0
void* sub_00000001403F1B10(void*, void*);   // 0x00000001403F1B10
void* sub_00000001403F1B70(void*, void*);   // 0x00000001403F1B70
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001403EFA50
void* sub_00000001403EFA50(void* pArg1)
{
    LogWrite((char const*)"Modstate", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Net.cpp", 135, (char const*)"    -------    ConnectAppMode    -------");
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
    void* pLocal15 = sub_000000014037ED10(pLocal14, (void*)AttachIdle);
    sub_0000000140355A00(pArg1, sub_00000001403F1B70(pLocal15, &tLocal13));
    sub_0000000140356B70(&nLocal1);
    return pArg1;
}

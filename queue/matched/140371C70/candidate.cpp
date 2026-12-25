// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_140356B90;
struct Object_140390DB0;
struct Object_142B81C80;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_142B81C80
{
    unsigned char n00;                      // 0x00
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct Object_140390DB0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

extern short g_0000000149947BC0[];   // 0x0000000149947BC0
extern int g_0000000149D2C158;   // 0x0000000149D2C158
extern void* g_0000000149D2C1A0;   // 0x0000000149D2C1A0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014037A8A0(void*, void*);   // 0x000000014037A8A0
void* sub_000000014037D570(void*);   // 0x000000014037D570
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140390DB0(Object_140390DB0*, void*);   // 0x0000000140390DB0
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
void sub_0000000140401D00();   // 0x0000000140401D00
void UICloseLoadScreen();   // 0x0000000140404190
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
int PrismStartDraw(int, unsigned char, unsigned char, unsigned char);   // 0x0000000140FFE8B0
void PrismEndDraw();   // 0x0000000140FFED90
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142B81C80(Object_142B81C80*, unsigned char);   // 0x0000000142B81C80
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143E32EA0();   // 0x0000000143E32EA0

// 0x0000000140371C70
void* sub_0000000140371C70(void* pArg1, void* pArg2)
{
    Object_142B81C80* pLocal1 = (Object_142B81C80*)GetInstance();
    sub_0000000142B81C80(pLocal1, 0);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    if (sub_000000014037A8A0(pLocal2, g_0000000149D2C1A0))
    {
        sub_0000000140401D00();
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"FatalErrorPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal3);
        Object_140390DB0* pLocal5 = (Object_140390DB0*)sub_000000014037D570((void*)"FatalErrorPanel");
        if (pLocal5)
        {
            void* pLocal6 = sub_0000000140F44550(g_0000000149947BC0[g_0000000149D2C158]);
            if (Byte(GetGlobalInitParams()->n9CF) != Byte(1))
            {
                if (g_0000000149D2C158 == 21)
                    pLocal6 = sub_0000000140F44550(0x5522);
                else if (g_0000000149D2C158 == 22)
                    pLocal6 = sub_0000000140F44550(0x5521);
            }
            sub_0000000140390DB0(pLocal5, pLocal6);
            if (PrismStartDraw(1, 0, 0, 0))
            {
                pLocal5->Slot3();
                PrismEndDraw();
            }
            sub_0000000143E32EA0();
        }
        sub_0000000140355A00(pArg1, pArg2);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    Object_140356B90 tLocal7;
    void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal8, (void*)"FatalErrorPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal7);
    UICloseLoadScreen();
    sub_00000001403E76A0(pArg2, pArg1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}

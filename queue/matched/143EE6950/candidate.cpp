// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct LootFilterString;
struct Object_14038FF10;
struct Object_1406A3DD0;
struct Object_143EE6950;
struct Object_143EE6950_1;
struct Object_143EE6950_2;
struct Object_143EE6950_3;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143EE6950_3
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143EE6950_2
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143EE6950_1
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143EE6950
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};

extern char g_000000014B843230[];   // 0x000000014B843230
extern char g_000000014B843258[];   // 0x000000014B843258
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_0000000140481490();   // 0x0000000140481490
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_00000001408AF1E0(void*);   // 0x00000001408AF1E0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140F7D0D0(void*, void*);   // 0x0000000140F7D0D0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
void* sub_000000014158F760(void*);   // 0x000000014158F760
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool InFrontEnd();   // 0x000000014158F9C0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void* sub_00000001415EBC50(void*, int);   // 0x00000001415EBC50
void sub_0000000143EDC980(void*);   // 0x0000000143EDC980
void sub_0000000143EE6690(Object_14038FF10*);   // 0x0000000143EE6690
void sub_0000000143EE72B0(Object_14038FF10*, bool);   // 0x0000000143EE72B0
void sub_0000000143EE73C0(void*, unsigned char);   // 0x0000000143EE73C0
void sub_0000000143EE75A0(void*, void*);   // 0x0000000143EE75A0
void* sub_0000000143EE8210(void*, void*);   // 0x0000000143EE8210

// 0x0000000143EE6950
void sub_0000000143EE6950(Object_14038FF10* pArg1)
{
    if (InFrontEnd() && sub_00000001403975D0(g_000000014B843230))
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_00000001408AF1E0(sub_000000014158F8B0());
        if (pLocal1 && pLocal1 != pArg1 && sub_000000014038FF10(pLocal1))
            sub_0000000140387B90((LootFilterString*)g_000000014B843230, sub_0000000140699950(pLocal1));
        else
            sub_0000000140387B90((LootFilterString*)g_000000014B843230, (void*)"MainMenuButtonRibbon");
    }
    if (sub_0000000140336790())
    {
        sub_0000000140536DD0(0);
        Handler_1406013D0* pLocal2 = (Handler_1406013D0*)sub_00000001406B4530();
        if (pLocal2)
        {
            StringView_1406013D0 tLocal3;
            unsigned char nLocal4;
            sub_00000001403353E0(&tLocal3, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerSettingsDefault")), (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_00000001415DE3C0(pLocal2, 2, (StringView_1406013D0 const*)(&tLocal3));
            FreeBuffer(*(Buffer*)(&tLocal3));
        }
    }
    if (sub_0000000140481490())
    {
        bool bLocal5 = sub_0000000140336790();
        Object_143EE6950* pLocal6 = (Object_143EE6950*)sub_0000000143EE8210(pArg1, (void*)"Row");
        if (pLocal6)
        {
            pLocal6->Slot9(!bLocal5 ? true : false);
            pLocal6->Slot10(!bLocal5 ? true : false);
        }
        Object_143EE6950_1* pLocal7 = (Object_143EE6950_1*)sub_0000000140F7D0D0(pArg1, (void*)"Legend");
        if (pLocal7)
        {
            pLocal7->Slot9(bLocal5);
            pLocal7->Slot10(bLocal5);
        }
        Object_143EE6950_2* pLocal8 = (Object_143EE6950_2*)sub_00000001406A2C30(pArg1, (void*)"CloseButton");
        if (pLocal8)
        {
            pLocal8->Slot9(!bLocal5 ? true : false);
            pLocal8->Slot10(!bLocal5 ? true : false);
        }
    }
    if (!InFrontEnd())
        sub_00000001404D6190(0, 1);
    Object_143EE6950_3* pLocal9 = (Object_143EE6950_3*)sub_00000001415B16D0(pArg1, (void*)"Background");
    if (pLocal9)
    {
        Object_14038FF10* pLocal10 = (Object_14038FF10*)sub_000000014158F760((void*)"UISwitcher");
        bool bLocal11 = pLocal10 && sub_000000014038FF10(pLocal10);
        pLocal9->Slot9(!bLocal11 ? true : false);
        pLocal9->Slot10(!bLocal11 ? true : false);
    }
    sub_0000000143EE73C0(pArg1, 0);
    sub_0000000143EE6690(pArg1);
    sub_0000000143EE72B0(pArg1, sub_00000001403975D0(g_000000014B843258));
    sub_0000000143EDC980(pArg1);
    if (sub_00000001403975D0(g_000000014B843258))
    {
        Object_1406A3DD0* pLocal12 = (Object_1406A3DD0*)sub_00000001406A2CF0(pArg1, (void*)"OptionsTabs");
        if (pLocal12 && sub_00000001406A3DD0(pLocal12) > 0)
        {
            void* pLocal13 = sub_00000001415EBC50(pLocal12, 0);
            sub_0000000143EE75A0(pArg1, sub_0000000140F86460(pLocal13));
        }
    }
}

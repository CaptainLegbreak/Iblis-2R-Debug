// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Buffer;
struct Handler_1406013D0;
struct Object_14038FF10;
struct Object_140F74DF0;
struct Object_140F74DF0_1;
struct Object_140F98150;
struct Object_1415DEAA0;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;
struct sub_0000000140F80830_Arg;
struct sub_0000000140F80830_Arg
{
    sub_0000000140F80830_Arg(unsigned char);   // 0x0000000140F80830
    sub_0000000140F80830_Arg(const sub_0000000140F80830_Arg&);
    char _unk0x00[0x8];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140F74DF0_1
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
struct Object_140F74DF0
{
    char _unk0x00[0x124];
    unsigned char n124;                     // 0x124
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};

extern char g_0000000145D8CB3F[];   // 0x0000000145D8CB3F
extern char g_0000000145D8CBBF[];   // 0x0000000145D8CBBF
extern char g_0000000145D8CBE3[];   // 0x0000000145D8CBE3
extern unsigned char g_0000000145D8CBEE;   // 0x0000000145D8CBEE
extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001408D4950(void*);   // 0x00000001408D4950
void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
bool sub_0000000140F6A8C0(int);   // 0x0000000140F6A8C0
void* sub_0000000140F7D0D0(void*, void*);   // 0x0000000140F7D0D0
void* sub_0000000140F98150(Object_140F98150*, sub_0000000140F80830_Arg);   // 0x0000000140F98150
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DEAA0(Object_1415DEAA0*);   // 0x00000001415DEAA0
bool sub_00000001415DEAE0(void*);   // 0x00000001415DEAE0
bool sub_0000000143C64930();   // 0x0000000143C64930
// iblis: differs the result is used here

// 0x0000000140F74DF0
void sub_0000000140F74DF0(void* pArg1)
{
    int nLocal1 = g_000000014A890FD4 == 1 ? 0 : 1;
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_00000001408D4950((void*)"CharacterSelectPanel");
    Object_14038FF10* pLocal3 = (Object_14038FF10*)sub_000000014158F760((void*)"SettingsPanel");
    bool bLocal4 = pLocal3 && sub_000000014038FF10(pLocal3);
    if (sub_0000000140336690())
    {
        Object_1415DEAA0* pLocal5 = (Object_1415DEAA0*)sub_0000000140F7D0D0(pArg1, (void*)"MainMenuLegend");
        if (pLocal5)
        {
            sub_00000001415DEAA0(pLocal5);
            if (pLocal2 && sub_000000014038FF10(pLocal2))
            {
                if (!sub_0000000140F6A8C0(nLocal1))
                {
                    StringView_1406013D0 tLocal6;
                    unsigned char nLocal7;
                    sub_00000001403353E0(&tLocal6, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptSelectCharacter")), (unsigned long long)sub_0000000140335370(&nLocal7));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal5, 0, (StringView_1406013D0 const*)(&tLocal6));
                    FreeBuffer(*(Buffer*)(&tLocal6));
                    Object_140F74DF0* pLocal8 = (Object_140F74DF0*)sub_0000000140F98150((Object_140F98150*)pLocal2, sub_0000000140F80830_Arg(g_0000000145D8CBEE));
                    if (pLocal8)
                    {
                        if (Byte(pLocal8->n124) == Byte(1))
                        {
                            StringView_1406013D0 tLocal9;
                            unsigned char nLocal10;
                            sub_00000001403353E0(&tLocal9, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"CharacterSelectPanelConvertCharacter")), (unsigned long long)sub_0000000140335370(&nLocal10));
                            sub_00000001415DE3C0((Handler_1406013D0*)pLocal5, 2, (StringView_1406013D0 const*)(&tLocal9));
                            FreeBuffer(*(Buffer*)(&tLocal9));
                        }
                        else if (Byte(pLocal8->n124) == Byte(2))
                        {
                            StringView_1406013D0 tLocal11;
                            unsigned char nLocal12;
                            sub_00000001403353E0(&tLocal11, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"CharacterSelectPanelConvertCharacterGarden")), (unsigned long long)sub_0000000140335370(&nLocal12));
                            sub_00000001415DE3C0((Handler_1406013D0*)pLocal5, 2, (StringView_1406013D0 const*)(&tLocal11));
                            FreeBuffer(*(Buffer*)(&tLocal11));
                        }
                    }
                    StringView_1406013D0 tLocal13;
                    unsigned char nLocal14;
                    sub_00000001403353E0(&tLocal13, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptDeleteCharacter")), (unsigned long long)sub_0000000140335370(&nLocal14));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal5, 1, (StringView_1406013D0 const*)(&tLocal13));
                    FreeBuffer(*(Buffer*)(&tLocal13));
                }
                StringView_1406013D0 tLocal15;
                unsigned char nLocal16;
                sub_00000001403353E0(&tLocal15, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptCharacterSelectReturnToMainMenu")), (unsigned long long)sub_0000000140335370(&nLocal16));
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal5, 23, (StringView_1406013D0 const*)(&tLocal15));
                FreeBuffer(*(Buffer*)(&tLocal15));
                StringView_1406013D0 tLocal17;
                unsigned char nLocal18;
                sub_00000001403353E0(&tLocal17, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strLaunchCharSelectNew")), (unsigned long long)sub_0000000140335370(&nLocal18));
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal5, 9, (StringView_1406013D0 const*)(&tLocal17));
                FreeBuffer(*(Buffer*)(&tLocal17));
            }
            else
            {
                StringView_1406013D0 tLocal19;
                unsigned char nLocal20;
                sub_00000001403353E0(&tLocal19, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptChangeCharacter")), (unsigned long long)sub_0000000140335370(&nLocal20));
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal5, 2, (StringView_1406013D0 const*)(&tLocal19));
                FreeBuffer(*(Buffer*)(&tLocal19));
                StringView_1406013D0 tLocal21;
                unsigned char nLocal22;
                sub_00000001403353E0(&tLocal21, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strLaunchCharSelectNew")), (unsigned long long)sub_0000000140335370(&nLocal22));
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal5, 9, (StringView_1406013D0 const*)(&tLocal21));
                FreeBuffer(*(Buffer*)(&tLocal21));
                if (sub_0000000143C64930())
                {
                    StringView_1406013D0 tLocal23;
                    unsigned char nLocal24;
                    sub_00000001403353E0(&tLocal23, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptCancelJoin")), (unsigned long long)sub_0000000140335370(&nLocal24));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal5, 1, (StringView_1406013D0 const*)(&tLocal23));
                    FreeBuffer(*(Buffer*)(&tLocal23));
                }
            }
            Object_140F74DF0_1* pLocal25 = (Object_140F74DF0_1*)sub_00000001408D9F50(pLocal5);
            if (pLocal25)
            {
                bool bLocal26 = sub_00000001415DEAE0(pLocal5) && !bLocal4;
                pLocal25->Slot9(bLocal26);
                pLocal25->Slot10(bLocal26);
            }
        }
        return;
    }
    if (sub_0000000140336790() && pLocal2)
    {
        void* pLocal27 = sub_00000001406A2C30(pLocal2, (void*)"CreateCharacter");
        Handler_1406013D0* pLocal28 = pLocal27 ? (Handler_1406013D0*)sub_0000000140F7D0D0(pLocal27, (void*)"MainMenuLegend") : nullptr;
        if (pLocal28)
        {
            if (!bLocal4)
            {
                StringView_1406013D0 tLocal29;
                unsigned char nLocal30;
                sub_00000001403353E0(&tLocal29, (void const*)g_0000000145D8CB3F, (unsigned long long)sub_0000000140335370(&nLocal30));
                sub_00000001415DE3C0(pLocal28, 9, (StringView_1406013D0 const*)(&tLocal29));
                FreeBuffer(*(Buffer*)(&tLocal29));
            }
            else
                sub_00000001415DEAA0((Object_1415DEAA0*)pLocal28);
        }
        void* pLocal31 = sub_00000001406A2C30(pLocal2, (void*)"DeleteCharacter");
        Handler_1406013D0* pLocal32 = pLocal31 ? (Handler_1406013D0*)sub_0000000140F7D0D0(pLocal31, (void*)"MainMenuLegend") : nullptr;
        if (pLocal32)
        {
            if (!sub_0000000140F6A8C0(nLocal1) && !bLocal4)
            {
                StringView_1406013D0 tLocal33;
                unsigned char nLocal34;
                sub_00000001403353E0(&tLocal33, (void const*)g_0000000145D8CBBF, (unsigned long long)sub_0000000140335370(&nLocal34));
                sub_00000001415DE3C0(pLocal32, 1, (StringView_1406013D0 const*)(&tLocal33));
                FreeBuffer(*(Buffer*)(&tLocal33));
            }
            else
                sub_00000001415DEAA0((Object_1415DEAA0*)pLocal32);
        }
        void* pLocal35 = sub_00000001406A2C30(pLocal2, (void*)"ConvertCharacter");
        Handler_1406013D0* pLocal36 = pLocal35 ? (Handler_1406013D0*)sub_0000000140F7D0D0(pLocal35, (void*)"MainMenuLegend") : nullptr;
        if (pLocal36)
        {
            if (!sub_0000000140F6A8C0(nLocal1) && !bLocal4)
            {
                StringView_1406013D0 tLocal37;
                unsigned char nLocal38;
                sub_00000001403353E0(&tLocal37, (void const*)g_0000000145D8CBE3, (unsigned long long)sub_0000000140335370(&nLocal38));
                sub_00000001415DE3C0(pLocal36, 2, (StringView_1406013D0 const*)(&tLocal37));
                FreeBuffer(*(Buffer*)(&tLocal37));
                return;
            }
            sub_00000001415DEAA0((Object_1415DEAA0*)pLocal36);
        }
    }
}

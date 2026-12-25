// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1415B5E20;
struct Object_1415E7330;
struct Object_1440138E0;
struct Object_144013CE0;
struct Object_1440141C0_1;
struct Unk_14010F420_UI;
struct Object_144012280;
struct Object_144012280_1;
struct Object_144012280_2;
struct Object_144012280_3;
struct Object_144012280_4;
struct Object_144012280_1
{
    long long _unk0x00[9];
};
struct Object_144012280
{
    char _unk0x00[0x188];
    Object_144012280_1 a188[3];
    unsigned char n260;                 // 0x260
};
struct Object_144012280_2
{
    Object_144012280_2() = default;
    Object_144012280_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_144012280_3
{
    long long _unk0x00[36];
};
struct Object_144012280_4
{
    long long _unk0x00[36];
};

struct Object_144013E20
{
    void sub_0000000144013E20(unsigned char);   // 0x0000000144013E20
    void* _unk0x00[1];
};
extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* sub_0000000140355A80(Object_140355A80*, Object_144012280_2, Object_144012280_2);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_144012280_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415B5E20(Object_1415B5E20*);   // 0x00000001415B5E20
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
bool sub_0000000143C5CDD0(void*);   // 0x0000000143C5CDD0
bool sub_0000000144013610(void*, unsigned char, unsigned char);   // 0x0000000144013610
bool sub_0000000144013650(void*);   // 0x0000000144013650
void sub_0000000144013690(void*, unsigned char);   // 0x0000000144013690
void sub_00000001440138E0(Object_1440138E0*, unsigned char);   // 0x00000001440138E0
void sub_0000000144013CE0(Object_144013CE0*);   // 0x0000000144013CE0
void sub_0000000144013EC0(void*, void*);   // 0x0000000144013EC0
void sub_00000001440141C0(Object_1440141C0_1*);   // 0x00000001440141C0
bool sub_0000000144014F00(void*, void*);   // 0x0000000144014F00

// 0x0000000144012280
void sub_0000000144012280(Object_144012280* pArg1)
{
    if (g_000000014A890FD4 != 1)
    {
        void* pLocal1 = &pArg1->a188[0];
        ((Object_144013E20*)pLocal1)->sub_0000000144013E20(0);
        void* pLocal2 = &pArg1->a188[0];
        sub_0000000144013EC0(pLocal2, (void*)"CharacterCreateLadderDisabled");
    }
    else
    {
        void* pLocal3;
        if (!sub_0000000143C5CDD0(&pLocal3))
        {
            void* pLocal4 = &pArg1->a188[0];
            ((Object_144013E20*)pLocal4)->sub_0000000144013E20(0);
            void* pLocal5 = &pArg1->a188[0];
            sub_0000000144013EC0(pLocal5, (void*)"D2CommandsLadderNoSeason");
        }
        else
        {
            void* pLocal6 = &pArg1->a188[0];
            ((Object_144013E20*)pLocal6)->sub_0000000144013E20(1);
        }
    }
    void* pLocal7 = UISystem::GetPropertyStore();
    unsigned char nLocal8 = (unsigned char)sub_0000000144014F00(pLocal7, (void*)0x6D1499B6F40DEE88ULL);
    void* pLocal9 = &pArg1->a188[2];
    ((Object_144013E20*)pLocal9)->sub_0000000144013E20(nLocal8 != 6 && nLocal8 != 5 ? true : false);
    pArg1->n260 = (unsigned char)sub_0000000144013650(pArg1);
    if (!sub_0000000144013610(pArg1, pArg1->n260, nLocal8))
    {
        Object_144012280_3 tLocal11;
        void* pLocal10 = sub_0000000140355A80((Object_140355A80*)(&tLocal11), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"CharacterOptionsPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal11));
        Object_144012280_4 tLocal12;
        UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal12), sub_000000014035B680_Arg((void*)"ConsoleCharacterCreate", (void*)22), sub_000000014035B680_Arg((void*)"ToConsoleClassConfirm", (void*)21)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal12));
    }
    int nLocal13 = 0;
    for (; nLocal13 < 3; ++nLocal13)
    {
        sub_0000000144013CE0((Object_144013CE0*)(&pArg1->a188[nLocal13]));
        sub_00000001440141C0((Object_1440141C0_1*)(&pArg1->a188[nLocal13]));
    }
    sub_0000000144013690(pArg1, 0);
    sub_00000001440138E0((Object_1440138E0*)pArg1, pArg1->n260);
    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    sub_00000001415E7330((Object_1415E7330**)sub_00000001415B5E20((Object_1415B5E20*)pArg1));
    OnOpened((D2RLoadingStrc*)pArg1);
}

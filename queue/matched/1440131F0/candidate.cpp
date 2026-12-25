// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_144002AD0;
struct Object_144013AD0;
struct Object_1440144A0;
struct Object_1440131F0;
struct Object_1440131F0_1;
struct Object_1440131F0_2;
struct Object_1440131F0_3;
struct Object_1440131F0_4;
struct Object_1440131F0_5;
struct Object_1440131F0_6;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1440131F0_1
{
    long long _unk0x00[9];
};
struct Object_1440131F0
{
    char _unk0x00[0x188];
    Object_1440131F0_1 a188[1];
};
struct Object_1440131F0_2
{
    void* _unk0x00[36];
};
struct Object_1440131F0_3
{
    Object_1440131F0_3() = default;
    Object_1440131F0_3(int, int, int);
    long long _unk0x00[17];
};
struct Object_1440131F0_4
{
    Object_1440131F0_4(Object_1440131F0_3, Object_1440131F0_3);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
struct Object_1440131F0_5
{
    long long _unk0x00[36];
};
struct Object_1440131F0_6
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_1440131F0_3, Object_1440131F0_3);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1440131F0_3 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
void sub_0000000144002AD0(Object_144002AD0*, unsigned char, unsigned char, unsigned char);   // 0x0000000144002AD0
void* sub_0000000144009BA0(void*);   // 0x0000000144009BA0
unsigned char sub_0000000144013AD0(Object_144013AD0*);   // 0x0000000144013AD0
bool sub_00000001440144A0(Object_1440144A0*);   // 0x00000001440144A0

// 0x00000001440131F0
void sub_00000001440131F0(Object_1440131F0* pArg1)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001440144A0((Object_1440144A0*)(&pArg1->a188[1]));
    void* pLocal2 = sub_0000000144009BA0((void*)"CharacterCreatePanel");
    if (pLocal2)
    {
        unsigned char nLocal3 = (unsigned char)sub_00000001440144A0((Object_1440144A0*)(&pArg1->a188[0]));
        unsigned char nLocal4 = sub_0000000144013AD0((Object_144013AD0*)pArg1);
        sub_0000000144002AD0((Object_144002AD0*)pLocal2, nLocal3, nLocal1, nLocal4);
    }
    if (nLocal1)
    {
        Object_1440131F0_2 tLocal5;
        sub_0000000140385CB0((Object_140385CB0*)(&tLocal5));
        Object_1440131F0_4 tLocal6{sub_000000014035B680_Arg((void*)"ConsoleCharacterCreate", (void*)22), sub_000000014035B680_Arg((void*)"ConfirmedCharacterOptions", (void*)25)};
        void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"strCancel"));
        void* pLocal8 = StrGetStringByKey(Object_140384160((void*)"strOk"));
        void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"strHardcoreWarning"));
        sub_00000001415907E0(pLocal9, pLocal8, pLocal7, &tLocal6, &tLocal5, 1);
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        sub_0000000140356B90((Object_140356B90*)(&tLocal5));
        return;
    }
    Object_1440131F0_5 tLocal11;
    void* pLocal10 = sub_0000000140355A80((Object_140355A80*)(&tLocal11), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"CharacterOptionsPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal11));
    Object_1440131F0_6 tLocal12;
    UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal12), sub_000000014035B680_Arg((void*)"ConsoleCharacterCreate", (void*)22), sub_000000014035B680_Arg((void*)"ToConsoleNameInputPanel", (void*)23)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal12));
}

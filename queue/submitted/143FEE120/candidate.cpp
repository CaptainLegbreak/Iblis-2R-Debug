// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_14158E890_2;
struct Object_143FEE980;
struct Object_143FEE120;
struct Object_143FEE120_1;
struct Object_143FEE120_2;
struct Object_143FEE120_3;
struct Object_143FEE120_4;
struct Object_143FEE120_5;
struct Object_143FEE120_6;
struct Object_143FEE120_7;
struct Object_143FEE120_8;
struct Object_143FEE120_9;
struct Object_143FEE120_10;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143FEE120
{
    char _unk0x00[0xB23];
    unsigned char nB23;                 // 0xB23
};
struct Object_143FEE120_1
{
    Object_143FEE120_1() = default;
    Object_143FEE120_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143FEE120_2
{
    long long _unk0x00[36];
};
struct Object_143FEE120_3
{
    long long _unk0x00[36];
};
struct Object_143FEE120_4
{
    long long _unk0x00[36];
};
struct Object_143FEE120_5
{
    long long _unk0x00[36];
};
struct Object_143FEE120_6
{
    long long _unk0x00[36];
};
struct Object_143FEE120_7
{
    char _unk0x00[0x179];
    unsigned char n179;                 // 0x179
    char _unk0x17A[0x6];
    unsigned char n180;                 // 0x180
};
struct alignas(16) Object_143FEE120_8
{
    void* _unk0x00[6];
};
struct Object_143FEE120_9
{
    long long _unk0x00[36];
};
struct Object_143FEE120_10
{
    long long _unk0x00[36];
};

extern char g_00000001489DEA1E[];   // 0x00000001489DEA1E
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403366C0();   // 0x00000001403366C0
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_143FEE120_1, Object_143FEE120_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143FEE120_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void sub_00000001403814D0(void*, char const*, ...);   // 0x00000001403814D0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool sub_00000001410009A0();   // 0x00000001410009A0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
void sub_0000000143FEE040(void*);   // 0x0000000143FEE040
bool sub_0000000143FEE980(Object_143FEE980*);   // 0x0000000143FEE980

struct String_143FEE120
{
    void* p00;                          // 0x00
    char _unk0x08[40];
};
struct Message_140355A80
{
    Message_140355A80(Object_143FEE120_1, Object_143FEE120_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    char _unk0x00[288];
};

// 0x0000000143FEE120
void sub_0000000143FEE120(Object_143FEE120_7* pArg1)
{
    if (sub_00000001403366C0())
    {
        sub_0000000143FEE040(pArg1);
        return;
    }
    if (((Object_143FEE120*)GetGlobalInitParams())->nB23)
    {
        sub_00000001419C67D0((void*)"First Time", 0);
        sub_00000001419C59B0(0);
    }
    int nLocal1 = 0;
    sub_00000001419C66D0((void*)"First Time", &nLocal1);
    if (!nLocal1)
    {
        sub_0000000140535F70(!sub_0000000140336790() ? true : false);
        Object_143FEE120_2 tLocal3;
        void* pLocal2 = sub_0000000140355A80((Object_140355A80*)(&tLocal3), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal2, (void*)"TooltipsPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
        if (sub_00000001410009A0())
        {
            Object_143FEE120_3 tLocal5;
            void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal4, (void*)"HDRCalibrationPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal5));
        }
        else
        {
            Object_143FEE120_4 tLocal7;
            void* pLocal6 = sub_0000000140355A80((Object_140355A80*)(&tLocal7), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal6, (void*)"GammaCalibrationPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal7));
        }
        Object_143FEE120_5 tLocal8;
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140355A80((Object_140355A80*)(&tLocal8), sub_000000014035B680_Arg((void*)"MoviePlayerMessage", (void*)18), sub_000000014035B680_Arg((void*)"Cancel", (void*)6)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal8));
        Object_143FEE120_6 tLocal10;
        void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal9, (void*)"TitleScreenPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal10));
        sub_000000014158EFA0(1);
        return;
    }
    if (!pArg1->n179 && sub_0000000143FEE980((Object_143FEE980*)pArg1))
    {
        unsigned char nLocal12;
        String_143FEE120 tLocal11;
        String_143E5C680(&tLocal11, g_00000001489DEA1E, (unsigned long long)Allocator_143E5C680(&nLocal12));
        void* pLocal13 = c_str(&pArg1->n180);
        void* pLocal14 = StrGetStringByKey(Object_140384160((void*)"strDataVersionMismatch"));
        sub_00000001403814D0(&tLocal11, (char const*)pLocal14, (void*)"91923", pLocal13);
        pArg1->n179 = 1;
        Message_140355A80 tLocal15{ sub_000000014035B680_Arg((void*)"TitleScreen", (void*)11), sub_000000014035B680_Arg((void*)"ToExit", (void*)6) };
        Message_140355A80 tLocal16{ sub_000000014035B680_Arg((void*)"TitleScreen", (void*)11), sub_000000014035B680_Arg((void*)"TriggerSignIn", (void*)13) };
        void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"strExit"));
        void* pLocal18 = StrGetStringByKey(Object_140384160((void*)"strContinue"));
        void* pLocal19 = c_str(&tLocal11);
        sub_00000001415907E0(pLocal19, pLocal18, pLocal17, &tLocal16, &tLocal15, 1);
        sub_0000000140356B90((Object_140356B90*)(&tLocal16));
        sub_0000000140356B90((Object_140356B90*)(&tLocal15));
        FreeBuffer(*(Buffer*)(&tLocal11));
        return;
    }
    sub_0000000143FEE040(pArg1);
    pArg1->n179 = 1;
}

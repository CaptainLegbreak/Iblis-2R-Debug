// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14158E890_2;
struct Object_143FDBFA0;
struct Object_143FDBFA0_1;
struct Object_143FDBFA0_2;
struct Object_143FDBFA0_3;
struct Object_143FDBFA0_2;
struct Object_143FDBFA0_5;
struct Object_143FDBFA0_2;
struct Object_143FDBFA0_7;
struct Object_143FDBFA0_8;
struct Object_143FDBFA0_2;
struct Object_143FDBFA0_10;
struct Object_143FDBFA0_2;
struct Object_143FDBFA0_12;
struct Object_143FDBFA0_13;
struct Object_143FDBFA0_14;
struct Object_143FDBFA0_2;
struct Object_143FDBFA0_16;
struct Object_143FDBFA0_2;
struct Object_143FDBFA0_18;
struct Object_143FDBFA0_19;
struct Object_143FDBFA0_2;
struct Object_143FDBFA0_21;
struct Object_143FDBFA0_2;
struct Object_143FDBFA0_23;
struct Object_143FDBFA0_24;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143FDBFA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_143FDBFA0_13* p08;           // 0x08
    unsigned char n10;                  // 0x10
};
#pragma pack(push, 1)
struct Object_143FDBFA0_1
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
};
#pragma pack(pop)
struct alignas(8) Object_143FDBFA0_2
{
    void* _unk0x00[17];
};
struct Object_143FDBFA0_3
{
    void* _unk0x00[18];
};
struct Object_143FDBFA0_5
{
    void* _unk0x00[18];
};
struct Object_143FDBFA0_7
{
    void* _unk0x00[36];
};
struct Object_143FDBFA0_8
{
    void* _unk0x00[18];
};
struct Object_143FDBFA0_10
{
    void* _unk0x00[18];
};
struct Object_143FDBFA0_12
{
    void* _unk0x00[36];
};
struct Object_143FDBFA0_13
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143FDBFA0_14
{
    void* _unk0x00[18];
};
struct Object_143FDBFA0_16
{
    void* _unk0x00[18];
};
struct Object_143FDBFA0_18
{
    long long _unk0x00[36];
};
struct Object_143FDBFA0_19
{
    void* _unk0x00[18];
};
struct Object_143FDBFA0_21
{
    void* _unk0x00[18];
};
struct Object_143FDBFA0_23
{
    void* _unk0x00[36];
};
struct Object_143FDBFA0_24
{
    void* _unk0x00[36];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_143FDBFA0_2, Object_143FDBFA0_2);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void sub_000000014036A080(int);   // 0x000000014036A080
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void sub_0000000140535F90(unsigned char);   // 0x0000000140535F90
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F4E1A0(int);   // 0x0000000140F4E1A0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
int sub_00000001416CC740();   // 0x00000001416CC740
int sub_0000000143CAFAD0(void*);   // 0x0000000143CAFAD0
int sub_0000000143CAFAF0(void*);   // 0x0000000143CAFAF0

// 0x0000000143FDBFA0
void sub_0000000143FDBFA0(Object_143FDBFA0* pArg1)
{
    if (pArg1->n00)
    {
        Object_143FDBFA0_1* pLocal1 = (Object_143FDBFA0_1*)GetGlobalInitParams();
        pLocal1->n39 = 2;
        sub_0000000140F4E1A0(1);
        sub_00000001416CC740();
        sub_0000000140535F90(1);
        sub_000000014036A080(1);
        Object_143FDBFA0_3 tLocal2;
        Object_143FDBFA0_2 tLocal3;
        tLocal3 = *(Object_143FDBFA0_2*)sub_000000014035B680_Arg(&tLocal2, (void*)"FrontEndNavigation", (void*)18);
        Object_143FDBFA0_2 tLocal5;
        Object_143FDBFA0_5 tLocal4;
        tLocal5 = *(Object_143FDBFA0_2*)sub_000000014035B680_Arg(&tLocal4, (void*)"ToGame", (void*)6);
        Object_143FDBFA0_7 tLocal6;
        sub_0000000140355A80((Object_140355A80*)(&tLocal6), tLocal3, tLocal5);
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal6));
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        Object_143FDBFA0_8 tLocal7;
        Object_143FDBFA0_2 tLocal8;
        tLocal8 = *(Object_143FDBFA0_2*)sub_000000014035B680_Arg(&tLocal7, (void*)"PanelManager", (void*)12);
        Object_143FDBFA0_10 tLocal9;
        Object_143FDBFA0_2 tLocal10;
        tLocal10 = *(Object_143FDBFA0_2*)sub_000000014035B680_Arg(&tLocal9, (void*)"UnloadAll", (void*)9);
        Object_143FDBFA0_12 tLocal11;
        sub_0000000140355A80((Object_140355A80*)(&tLocal11), tLocal8, tLocal10);
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal11));
        sub_0000000140356B90((Object_140356B90*)(&tLocal11));
        return;
    }
    unsigned char nLocal12 = 0;
    if (sub_0000000143CAFAD0(pArg1->p08->p10) == 13)
    {
        switch ((unsigned int)sub_0000000143CAFAF0(pArg1->p08->p10))
        {
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 40:
        case 41:
        case 45:
        {
            nLocal12 = 1;
        }
        }
    }
    if (nLocal12)
    {
        Object_143FDBFA0_14 tLocal13;
        Object_143FDBFA0_2 tLocal14;
        tLocal14 = *(Object_143FDBFA0_2*)sub_000000014035B680_Arg(&tLocal13, (void*)"Close", (void*)5);
        Object_143FDBFA0_16 tLocal15;
        Object_143FDBFA0_2 tLocal16;
        tLocal16 = *(Object_143FDBFA0_2*)sub_000000014035B680_Arg(&tLocal15, (void*)"Lobby", (void*)5);
        Object_143FDBFA0_18 tLocal18;
        void* pLocal17 = sub_0000000140355A80((Object_140355A80*)(&tLocal18), tLocal16, tLocal14);
        Object_143FDBFA0_2 tLocal20;
        Object_143FDBFA0_19 tLocal19;
        tLocal20 = *(Object_143FDBFA0_2*)sub_000000014035B680_Arg(&tLocal19, (void*)"LeaveSession", (void*)12);
        Object_143FDBFA0_21 tLocal21;
        Object_143FDBFA0_2 tLocal22;
        tLocal22 = *(Object_143FDBFA0_2*)sub_000000014035B680_Arg(&tLocal21, (void*)"Lobby", (void*)5);
        Object_143FDBFA0_23 tLocal24;
        void* pLocal23 = sub_0000000140355A80((Object_140355A80*)(&tLocal24), tLocal22, tLocal20);
        void* pLocal25 = StrGetStringByKey(Object_140384160((void*)"SwitchCharacters"));
        void* pLocal26 = StrGetStringByKey(Object_140384160((void*)"cancel"));
        void* pLocal27 = StrGetStringByKey(Object_140384160((void*)"QuickJoinCancelPrompt"));
        sub_00000001415907E0(pLocal27, pLocal26, pLocal25, pLocal23, pLocal17, 0);
        sub_0000000140356B90((Object_140356B90*)(&tLocal24));
        sub_0000000140356B90((Object_140356B90*)(&tLocal18));
        return;
    }
    Object_143FDBFA0_24 tLocal28;
    sub_0000000140385CB0((Object_140385CB0*)(&tLocal28));
    void* pLocal29 = StrGetStringByKey(Object_140384160((void*)"strOk"));
    void* pLocal30 = c_str(&pArg1->n10);
    sub_0000000141590370(pLocal30, pLocal29, &tLocal28, 0);
    sub_0000000140356B90((Object_140356B90*)(&tLocal28));
}

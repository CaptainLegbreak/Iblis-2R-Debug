// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140FA2CB0_1;
struct Object_140FA2DF0;
struct Object_1415B02A0_1;
struct Unk_14156D0E0;
struct Object_1440288C0;
struct Object_1440288C0_1;
struct Object_1440288C0_2;
struct Object_1440288C0_3;
struct Object_1440288C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x54F];
    unsigned char n558;                 // 0x558
    char _unk0x559[0xE9F];
    float f13F8;                        // 0x13F8
    int n13FC;                          // 0x13FC
    unsigned char n1400;                // 0x1400
};
struct Object_1440288C0_1
{
    Object_1440288C0_1() = default;
    Object_1440288C0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_1440288C0_2
{
    long long _unk0x00[36];
};
struct Object_1440288C0_3
{
    long long _unk0x00[36];
};
struct Interface_1440288C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_1440288C0_1, Object_1440288C0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1440288C0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140FA2CB0(Object_140FA2CB0_1*, float);   // 0x0000000140FA2CB0
bool sub_0000000140FA2DF0(Object_140FA2DF0*);   // 0x0000000140FA2DF0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_0000000144029630(Unk_14156D0E0*, int);   // 0x0000000144029630

// 0x00000001440288C0
void sub_00000001440288C0(Object_1440288C0* pArg1)
{
    if (pArg1->n13FC == 1 && sub_0000000140FA2DF0((Object_140FA2DF0*)(&pArg1->n558)))
    {
        sub_0000000144029630((Unk_14156D0E0*)pArg1, 2);
    }
    if (pArg1->n13FC == 3 && sub_0000000140FA2DF0((Object_140FA2DF0*)(&pArg1->n558)))
    {
        sub_0000000144029630((Unk_14156D0E0*)pArg1, 0);
    }
    bool nLocal1 = sub_00000001415E72B0(pArg1) || sub_00000001415E72F0((D2UIWidgetStrc*)pArg1);
    void* pLocal2 = &pArg1->n558;
    sub_0000000140FA2CB0((Object_140FA2CB0_1*)pLocal2, !nLocal1 && pArg1->n13FC != 1 && pArg1->n13FC != 2 ? 0.0f : pArg1->f13F8);
    if (nLocal1 && !pArg1->n1400)
    {
        Object_1440288C0_2 tLocal4;
        void* pLocal3 = sub_0000000140355A80((Object_140355A80*)(&tLocal4), sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Hover", (void*)5));
        void* pLocal5 = c_str(&pArg1->n08);
        UISystem::Broadcast(sub_0000000140390D80(pLocal3, pLocal5));
        sub_0000000140356B90((Object_140356B90*)(&tLocal4));
    }
    else
    {
        if (!nLocal1 && pArg1->n1400)
        {
            Object_1440288C0_3 tLocal7;
            void* pLocal6 = sub_0000000140355A80((Object_140355A80*)(&tLocal7), sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unhover", (void*)7));
            void* pLocal8 = c_str(&pArg1->n08);
            UISystem::Broadcast(sub_0000000140390D80(pLocal6, pLocal8));
            sub_0000000140356B90((Object_140356B90*)(&tLocal7));
        }
    }
    pArg1->n1400 = (unsigned char)nLocal1;
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    ((Interface_1440288C0*)(&pArg1->n558))->vf2();
}

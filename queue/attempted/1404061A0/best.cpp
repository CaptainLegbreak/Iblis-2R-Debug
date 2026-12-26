// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_14158E890_2;
struct Object_142A47E70;
struct Object_1404061A0;
struct Object_1404061A0_1;
struct Object_1404061A0;
struct Object_1404061A0;
struct Value_140355A80
{
    Value_140355A80(Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
    // iblis: differs a constructor
    ~Value_140355A80();   // 0x0000000140356B90
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};
struct Object_1404061A0
{
    long long _unk0x00[17];
};
struct Object_1404061A0_1
{
    void* _unk0x00[17];
    unsigned char n88;                  // 0x88
    unsigned char _unk0x89;
    unsigned short _unk0x8A;
    int _unk0x8C;
    void* _unk0x90[16];
    unsigned char n110;                 // 0x110
    unsigned char _unk0x111;
    unsigned short _unk0x112;
    int _unk0x114;
    void* _unk0x118[17];
    unsigned char n1A0;                 // 0x1A0
    unsigned char _unk0x1A1;
    unsigned short _unk0x1A2;
    int _unk0x1A4;
    void* _unk0x1A8[17];
    unsigned char n230;                 // 0x230
    unsigned char _unk0x231;
    unsigned short _unk0x232;
    int _unk0x234;
    void* _unk0x238[16];
    unsigned char n2B8;                 // 0x2B8
    unsigned char _unk0x2B9;
    unsigned short _unk0x2BA;
    int _unk0x2BC;
    void* _unk0x2C0[16];
};

Object_1404061A0 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void sub_0000000140406490();   // 0x0000000140406490
void* sub_0000000140452B80();   // 0x0000000140452B80
void* sub_0000000140452C80();   // 0x0000000140452C80
void sub_00000001406BD7F0(unsigned char, unsigned char);   // 0x00000001406BD7F0
void sub_00000001406BD830(unsigned char);   // 0x00000001406BD830
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001404061A0
void common_flush_all(E8 nArg1)
{
    E8 nLocal1 = (E8)(unsigned char)(nArg1 == E8() ? sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452B80()) : sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452C80()));
    if (nLocal1 == (E8)1)
    {
        sub_00000001406BD830((unsigned char)nArg1);
    }
    else
    {
        sub_00000001406BD7F0((unsigned char)nArg1, 1);
    }
    sub_0000000140406490();
    if (nLocal1 == (E8)2)
    {
        Object_1404061A0_1 tLocal2;
        void* pLocal3;
        if (nArg1 == E8())
        {
            *(Object_1404061A0*)(&tLocal2) = sub_000000014035B680_Arg((void*)"ResetTimerFiltered", (void*)18);
            *(Object_1404061A0*)(&tLocal2.n88) = sub_000000014035B680_Arg((void*)"ShowItemsPanelMessage", (void*)21);
            *(Object_1404061A0*)(&tLocal2.n110) = *(Object_1404061A0*)(&tLocal2);
            *(Object_1404061A0*)(&tLocal2.n1A0) = *(Object_1404061A0*)(&tLocal2.n88);
            pLocal3 = (void*)&(const Value_140355A80&)Value_140355A80((Object_140355A80_3*)(&tLocal2.n1A0), (Object_140355A80_4*)(&tLocal2.n110));
        }
        else
        {
            *(Object_1404061A0*)(&tLocal2.n230) = sub_000000014035B680_Arg((void*)"ResetTimerUnfiltered", (void*)20);
            *(Object_1404061A0*)(&tLocal2.n2B8) = sub_000000014035B680_Arg((void*)"ShowItemsPanelMessage", (void*)21);
            Object_1404061A0 tLocal4;
            tLocal4 = *(Object_1404061A0*)(&tLocal2.n230);
            Object_1404061A0 tLocal5;
            tLocal5 = *(Object_1404061A0*)(&tLocal2.n2B8);
            pLocal3 = (void*)&(const Value_140355A80&)Value_140355A80((Object_140355A80_3*)(&tLocal5), (Object_140355A80_4*)(&tLocal4));
        }
        void* pLocal6 = pLocal3;
        UISystem::Broadcast((Object_14158E890_2*)pLocal6);
    }
}

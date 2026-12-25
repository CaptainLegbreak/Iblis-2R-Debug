// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Buffer;
struct D2ClientGlobalsStrc;
struct D2SettingStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_142A47E70;
struct Registry_1409A3300;
struct Object_140F52F80;
struct Object_140F52F80_1;
struct Object_140F52F80_2;
struct Object_140F52F80_3;
struct Object_140F52F80_4;
struct Object_140F52F80_5;
struct Object_140F52F80_6;
struct Object_140F52F80_7;
struct Object_140F52F80_8;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct Object_140F52F80
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140F52F80_1
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
    char _unk0x3D[0x50];
    unsigned char n8D;                  // 0x8D
    unsigned char n8E;                  // 0x8E
    unsigned char n8F;                  // 0x8F
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    unsigned char n92;                  // 0x92
    unsigned char n93;                  // 0x93
    unsigned char n94;                  // 0x94
    unsigned char n95;                  // 0x95
    char _unk0x96[0x5AC];
    unsigned char n642;                 // 0x642
    int n643;                           // 0x643
    unsigned char n647;                 // 0x647
    char _unk0x648[0x10];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x3];
    unsigned short n65C;                // 0x65C
    char _unk0x65E[0x370];
    unsigned char n9CE;                 // 0x9CE
    unsigned char n9CF;                 // 0x9CF
};
#pragma pack(pop)
struct Object_140F52F80_2
{
    Object_140F52F80_2() = default;
    Object_140F52F80_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_140F52F80_3
{
    long long _unk0x00[36];
};
struct Object_140F52F80_4
{
    long long _unk0x00[36];
};
struct Object_140F52F80_5
{
    long long _unk0x00[5];
};
struct Object_140F52F80_6
{
    char _unk0x00[0xB11];
    unsigned char nB11;                 // 0xB11
    char _unk0xB12[0x13];
    unsigned char nB25;                 // 0xB25
};
struct Object_140F52F80_7
{
    Object_140F52F80_7(Object_140F52F80_2, Object_140F52F80_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_140F52F80_8
{
    Object_140F52F80_8(Object_140F52F80_2, Object_140F52F80_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140F52F80_2, Object_140F52F80_2);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140F52F80_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void sub_000000014036A080(int);   // 0x000000014036A080
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403F6700();   // 0x00000001403F6700
void* sub_00000001403F6860(void*, unsigned char);   // 0x00000001403F6860
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
D2SettingStrc* sub_00000001406FDAC0();   // 0x00000001406FDAC0
bool sub_0000000140C54D30(void*, unsigned char);   // 0x0000000140C54D30
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F4E1A0(int);   // 0x0000000140F4E1A0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
int sub_00000001416CC740();   // 0x00000001416CC740
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x0000000140F52F80
void sub_0000000140F52F80(void* pArg1, void* pArg2, unsigned short nArg3, unsigned char nArg4, unsigned char nArg5, E8 nArg6)
{
    Object_140F52F80_1* pLocal1 = (Object_140F52F80_1*)GetGlobalInitParams();
    unsigned char nLocal2 = g_000000014A890FD4 != 1 && g_000000014A890FD4 != 3 ? false : true;
    Object_140F52F80 tLocal3;
    if ((!nLocal2 && (from_c_str((Object_140384160*)(&tLocal3), pArg2), !sub_0000000140C54D30(&tLocal3, 0))) || (nLocal2 && pLocal1->n65C & 128))
    {
        Object_140F52F80_3 tLocal5;
        void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"RenameCharacterModal"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal5));
        return;
    }
    if (nArg6 == (E8)3 && !sub_00000001403F6700())
    {
        Object_140F52F80_4 tLocal6;
        sub_0000000140385CB0((Object_140385CB0*)(&tLocal6));
        void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"strOk"));
        Object_140F52F80_5 tLocal9;
        void* pLocal8 = c_str(sub_00000001403F6860(&tLocal9, 0));
        sub_0000000141590370(pLocal8, pLocal7, &tLocal6, 0);
        FreeBuffer(*(Buffer*)(&tLocal9));
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        return;
    }
    sub_00000001404853B0((Registry_1409A3300*)(&pLocal1->n95), pArg2);
    pLocal1->n65C = nArg3;
    pLocal1->n9CF = (unsigned char)nArg6;
    pLocal1->n658 = nArg5;
    pLocal1->n9CE = nArg4;
    pLocal1->n8D = !nArg4 ? true : false;
    pLocal1->n91 = nArg4 == 4 ? true : false;
    pLocal1->n90 = nArg4 == 2 ? true : false;
    pLocal1->n8E = nArg4 == 3 ? true : false;
    pLocal1->n8F = nArg4 == 1 ? true : false;
    pLocal1->n92 = nArg4 == 5 ? true : false;
    pLocal1->n93 = nArg4 == 6 ? true : false;
    pLocal1->n94 = nArg4 == 7 ? true : false;
    pLocal1->n643 = 0;
    if (pLocal1->n647 == 2)
    {
        pLocal1->n643 |= 0x2000;
    }
    else
    {
        if (pLocal1->n647 == 1)
        {
            pLocal1->n643 |= 0x1000;
        }
    }
    if (nArg3 & 64)
    {
        pLocal1->n643 |= 0x200000;
    }
    if (nArg3 & 4)
    {
        pLocal1->n643 |= 0x800;
    }
    if (((Object_140F52F80_6*)GetGlobalInitParams())->nB25)
    {
        pLocal1->n643 |= 0x800000;
    }
    if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001406FDAC0()))
    {
        pLocal1->n643 |= 0x400000;
    }
    ((Object_140F52F80_6*)GetGlobalInitParams())->nB11 = nArg5;
    if (!g_000000014A890FD4)
    {
        pLocal1->n642 = 1;
        sub_0000000140F4E1A0(1);
        pLocal1->n39 = 0;
    }
    else
    {
        if (g_000000014A890FD4 == 2)
        {
            pLocal1->n642 = 3;
            sub_0000000140F4E1A0(1);
        }
    }
    if (!g_000000014A890FD4 || g_000000014A890FD4 == 2)
    {
        sub_00000001416CC740();
        sub_000000014036A080(0);
        Object_140F52F80_7 tLocal10{sub_000000014035B680_Arg((void*)"FrontEndNavigation", (void*)18), sub_000000014035B680_Arg((void*)"ToGame", (void*)6)};
        UISystem::Broadcast(&tLocal10);
        sub_0000000140356B90((Object_140356B90*)(&tLocal10));
        Object_140F52F80_8 tLocal11{sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadAll", (void*)9)};
        UISystem::Broadcast(&tLocal11);
        sub_0000000140356B90((Object_140356B90*)(&tLocal11));
    }
}

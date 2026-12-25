// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144032F20)(void*, int, int, void*);
struct Object_144032F20;
struct Object_144032F20_1;
struct Object_144032F20_2;
struct Object_144032F20_3;
struct Object_144032F20_4;
struct Object_144032F20_5;
struct Object_144032F20_6;
struct sub_00000001403353E0_Arg;
struct sub_00000001403353E0_Arg
{
    sub_00000001403353E0_Arg(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001403353E0_Arg(const sub_00000001403353E0_Arg&);
    char _unk0x00[0x28];
};
struct Object_144032F20_6
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0xC];
};
struct Object_144032F20_4
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_144032F20_5
{
    char _unk0x00[0x34];
    Object_144032F20_4 t34;                 // 0x34
};
#pragma pack(pop)
struct Object_144032F20_3
{
    char _unk0x00[0xA20];
};
struct Object_144032F20_2
{
    void* _unk0x00[2];
};
struct Object_144032F20_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_144032F20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
    virtual bool Slot6(void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x77];
    int n98;                                // 0x98
    Object_144032F20_4 t9C;                 // 0x9C
    char _unk0xAC[0xC];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    Fn_144032F20 pC8;                       // 0xC8
    char _unk0xD0[0x8];
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
};
#pragma pack(pop)

extern char g_00000001489ED046[];   // 0x00000001489ED046
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000141560360(void*);   // 0x0000000141560360
void sub_0000000141560C50(void*);   // 0x0000000141560C50
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
bool sub_00000001415621F0(void*);   // 0x00000001415621F0
void sub_0000000144030B10(void*);   // 0x0000000144030B10
int sub_000000014403F1B0(void*, int, void*, void*);   // 0x000000014403F1B0
void sub_000000014403F8A0(int, int, void*);   // 0x000000014403F8A0
void sub_000000014403F8E0(void*, int, int, void*);   // 0x000000014403F8E0
void sub_000000014403F930(void*, int, void*);   // 0x000000014403F930
void sub_0000000144040840(int, sub_00000001403353E0_Arg, int);   // 0x0000000144040840
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000144044C20(void*, void*);   // 0x0000000144044C20
void* sub_0000000144047320(void*, void*);   // 0x0000000144047320
int sub_000000014404B770(int);   // 0x000000014404B770
int sub_000000014404B7F0(void*, int, void*, void*, void*, int);   // 0x000000014404B7F0
int sub_000000014404B850(void*);   // 0x000000014404B850
void* sub_000000014404EBB0(void*);   // 0x000000014404EBB0
void* sub_000000014404FDA0(void*, void*);   // 0x000000014404FDA0
int sub_000000014406D380(void*, int);   // 0x000000014406D380
int sub_000000014406D470(void*, int);   // 0x000000014406D470
int sub_000000014406D910(void*, void*);   // 0x000000014406D910
int sub_000000014406DF50(void*, int);   // 0x000000014406DF50
int sub_000000014406DFF0(void*, int, void*, void*, void*, void*);   // 0x000000014406DFF0

// 0x0000000144032F20
unsigned char sub_0000000144032F20(Object_144032F20* pArg1)
{
    if (pArg1->Slot5())
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 534, 1, (void*)"Attempted to re-initialize the SoundEngine, ignored");
        return 1;
    }
    int nLocal1 = 0;
    if (pArg1->pD8 && pArg1->pE0 && pArg1->pE8)
    {
        nLocal1 = sub_000000014404B7F0(nullptr, 0, (void*)sub_000000014403F8A0, (void*)sub_000000014403F8E0, (void*)sub_000000014403F930, -1);
        if (nLocal1 != 0)
        {
            unsigned char nLocal2;
            sub_0000000144040840(2, sub_00000001403353E0_Arg((void const*)"Failed to set FMOD's memory callbacks", (unsigned long long)sub_0000000140335370(&nLocal2)), nLocal1);
            return 0;
        }
    }
    void* pLocal3 = &pArg1->n08;
    Object_144032F20_1 tLocal4;
    Object_144032F20_2 tLocal5;
    sub_0000000144044C20(&pArg1->nB8, sub_0000000144047320(&tLocal5, sub_000000014404FDA0(pLocal3, &tLocal4)));
    sub_0000000144030B10(&tLocal5);
    sub_0000000141560CB0(&tLocal4);
    nLocal1 = sub_000000014404B770(4);
    if (nLocal1 != 0)
    {
        unsigned char nLocal6;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to set FMOD's debugging level", (unsigned long long)sub_0000000140335370(&nLocal6)), nLocal1);
    }
    nLocal1 = sub_000000014404B850(&pArg1->p18);
    if (nLocal1 != 0)
    {
        unsigned char nLocal7;
        sub_0000000144040840(3, sub_00000001403353E0_Arg((void const*)g_00000001489ED046, (unsigned long long)sub_0000000140335370(&nLocal7)), nLocal1);
        return 0;
    }
    void* pLocal8 = pArg1->p18;
    nLocal1 = sub_000000014406D910(pLocal8, (void*)sub_000000014403F1B0);
    if (nLocal1 != 0)
    {
        unsigned char nLocal9;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to set FMOD's system callback", (unsigned long long)sub_0000000140335370(&nLocal9)), nLocal1);
    }
    Object_144032F20_3 tLocal10;
    sub_0000000141560360(&tLocal10);
    if (!pArg1->Slot6(&tLocal10))
    {
        unsigned char nLocal11 = 0;
        sub_0000000141560C50(&tLocal10);
        return nLocal11;
    }
    void* pLocal12 = pArg1->p18;
    nLocal1 = sub_000000014406D380(pLocal12, 0);
    if (nLocal1 != 0)
    {
        unsigned char nLocal13;
        sub_0000000144040840(2, sub_00000001403353E0_Arg((void const*)"Failed to setup the default playback device", (unsigned long long)sub_0000000140335370(&nLocal13)), nLocal1);
        unsigned char nLocal14 = 0;
        sub_0000000141560C50(&tLocal10);
        return nLocal14;
    }
    else
    {
        pArg1->n98 = 0;
        if (!sub_00000001415621F0(&tLocal10))
            pArg1->t9C = ((Object_144032F20_5*)sub_000000014404EBB0(&tLocal10))->t34;
    }
    void* pLocal15 = pArg1->p18;
    nLocal1 = sub_000000014406DF50(pLocal15, 1);
    if (nLocal1 != 0)
    {
        unsigned char nLocal16;
        sub_0000000144040840(2, sub_00000001403353E0_Arg((void const*)"Failed to setup the default number of 3D listeners, 3D is disabled", (unsigned long long)sub_0000000140335370(&nLocal16)), nLocal1);
        unsigned char nLocal17 = 0;
        sub_0000000141560C50(&tLocal10);
        return nLocal17;
    }
    Object_144032F20_6 tLocal18;
    tLocal18.f00 = 0.0f;
    tLocal18.f04 = 0.0f;
    tLocal18.f08 = 0.0f;
    void* pLocal19 = pArg1->p18;
    nLocal1 = sub_000000014406DFF0(pLocal19, 0, nullptr, &tLocal18, nullptr, nullptr);
    if (nLocal1 != 0)
    {
        unsigned char nLocal20;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to setup the default 3D listeners position 3D sounds will likely fail", (unsigned long long)sub_0000000140335370(&nLocal20)), nLocal1);
        unsigned char nLocal21 = 0;
        sub_0000000141560C50(&tLocal10);
        return nLocal21;
    }
    void* pLocal22 = pArg1->p18;
    nLocal1 = sub_000000014406D470(pLocal22, 128);
    if (nLocal1 != 0)
    {
        unsigned char nLocal23;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to set the default number of software channels", (unsigned long long)sub_0000000140335370(&nLocal23)), nLocal1);
        unsigned char nLocal24 = 0;
        sub_0000000141560C50(&tLocal10);
        return nLocal24;
    }
    pArg1->n20 = 1;
    bool bLocal25 = nLocal1 == 0;
    sub_0000000141560C50(&tLocal10);
    return bLocal25;
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403D2A0)(void*, int, int, void*);
struct Object_14403D2A0;
struct Object_14403D2A0_1;
struct sub_00000001403353E0_Arg;
struct sub_00000001403353E0_Arg
{
    sub_00000001403353E0_Arg(void const*, unsigned long long);   // 0x00000001403353E0
    sub_00000001403353E0_Arg(const sub_00000001403353E0_Arg&);
    char _unk0x00[0x28];
};
struct Object_14403D2A0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_14403D2A0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0xA8];
    Fn_14403D2A0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A320;   // 0x0000000149C9A320
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_0000000144040840(int, sub_00000001403353E0_Arg, int);   // 0x0000000144040840
// iblis: differs the caller makes a copy of the object: it is passed by value
int sub_000000014406E060(void*, int, void*, void*, void*, void*);   // 0x000000014406E060

// 0x000000014403D2A0
bool sub_000000014403D2A0(Object_14403D2A0* pArg1, float* pArg2, float* pArg3, float* pArg4)
{
    if (!pArg1->Slot5())
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xF20, 1, g_0000000149C9A320);
        return false;
    }
    void* pLocal1 = pArg1->p18;
    Object_14403D2A0_1 tLocal2;
    int nLocal3 = sub_000000014406E060(pLocal1, 0, nullptr, nullptr, nullptr, &tLocal2);
    if (nLocal3 != 0)
    {
        unsigned char nLocal4;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to Get the listener Upward orientation", (unsigned long long)sub_0000000140335370(&nLocal4)), nLocal3);
        return false;
    }
    else
    {
        *pArg2 = tLocal2.f00;
        *pArg3 = tLocal2.f04;
        *pArg4 = tLocal2.f08;
    }
    return nLocal3 == 0;
}

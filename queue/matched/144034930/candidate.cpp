// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144034930)(void*, int, int, void*);
struct sub_00000001403353E0_Arg;
struct Object_144034930;
struct sub_00000001403353E0_Arg
{
    sub_00000001403353E0_Arg(void const*, unsigned long long);   // 0x00000001403353E0
    sub_00000001403353E0_Arg(const sub_00000001403353E0_Arg&);
    char _unk0x00[0x28];
};
struct Object_144034930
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
    Fn_144034930 pC8;                       // 0xC8
};

extern void* g_0000000149C9A320;   // 0x0000000149C9A320
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_0000000144040840(int, sub_00000001403353E0_Arg, int);   // 0x0000000144040840
// iblis: differs the caller makes a copy of the object: it is passed by value
int sub_000000014406EB20(void*, void*);   // 0x000000014406EB20
int sub_00000001440749C0(void*, float);   // 0x00000001440749C0

// 0x0000000144034930
bool sub_0000000144034930(Object_144034930* pArg1, float fArg2)
{
    if (!pArg1->Slot5())
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x586, 1, g_0000000149C9A320);
        return false;
    }
    void* pLocal1 = nullptr;
    void* pLocal2 = pArg1->p18;
    int nLocal3 = sub_000000014406EB20(pLocal2, &pLocal1);
    if (nLocal3 != 0)
    {
        unsigned char nLocal4;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to set the master volume", (unsigned long long)sub_0000000140335370(&nLocal4)), nLocal3);
        return false;
    }
    nLocal3 = sub_00000001440749C0(pLocal1, fArg2);
    if (nLocal3 != 0)
    {
        unsigned char nLocal5;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to set the master volume", (unsigned long long)sub_0000000140335370(&nLocal5)), nLocal3);
        return false;
    }
    return nLocal3 == 0;
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403D740)(void*, int, int, void*);
struct sub_00000001403353E0_Arg;
struct Object_14403D740;
struct sub_00000001403353E0_Arg
{
    sub_00000001403353E0_Arg(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001403353E0_Arg(const sub_00000001403353E0_Arg&);
    char _unk0x00[0x28];
};
struct Object_14403D740
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
    char _unk0x08[0xC0];
    Fn_14403D740 pC8;                       // 0xC8
};

extern void* g_0000000149C9A320;   // 0x0000000149C9A320
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_0000000144040840(int, sub_00000001403353E0_Arg, int);   // 0x0000000144040840
// iblis: differs the caller makes a copy of the object: it is passed by value
int sub_000000014404B7B0(void*, void*, unsigned char);   // 0x000000014404B7B0

// 0x000000014403D740
bool sub_000000014403D740(Object_14403D740* pArg1, void* pArg2)
{
    if (!pArg1->Slot5())
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xF60, 1, g_0000000149C9A320);
        return false;
    }
    int nLocal1 = sub_000000014404B7B0(pArg2, nullptr, 0);
    if (nLocal1 != 0)
    {
        unsigned char nLocal2;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to get the allocated memory", (unsigned long long)sub_0000000140335370(&nLocal2)), nLocal1);
    }
    return nLocal1 == 0;
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144036630)(void*, int, int, void*);
struct sub_00000001403353E0_Arg;
struct Object_144036630;
struct Object_144036630_1;
struct sub_00000001403353E0_Arg
{
    sub_00000001403353E0_Arg(void const*, unsigned long long);   // 0x00000001403353E0
    sub_00000001403353E0_Arg(const sub_00000001403353E0_Arg&);
    char _unk0x00[0x28];
};
struct Object_144036630_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144036630
{
    char _unk0x00[0xC8];
    Fn_144036630 pC8;                       // 0xC8
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void sub_0000000144040840(int, sub_00000001403353E0_Arg, int);   // 0x0000000144040840
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144072660(void*, void*);   // 0x0000000144072660
int sub_0000000144073BA0(void*, void*);   // 0x0000000144073BA0

// 0x0000000144036630
bool sub_0000000144036630(Object_144036630* pArg1, void* pArg2)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x824, 1, (void*)"Attempted to query IsPlaying on invalid AudioInstance");
        return false;
    }
    void** pLocal1 = (void**)sub_000000014404EC30(&((Object_144036630_1*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1 || !*pLocal1)
        return false;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    void* pLocal4 = *pLocal1;
    int nLocal5 = sub_0000000144073BA0(pLocal4, &nLocal2);
    if (nLocal5 == 11 || nLocal5 == 36)
        return false;
    void* pLocal6 = *pLocal1;
    nLocal5 = sub_0000000144072660(pLocal6, &nLocal3);
    if (nLocal5 != 0)
    {
        unsigned char nLocal7;
        sub_0000000144040840(2, sub_00000001403353E0_Arg((void const*)"Could not determine if AudioInstance is playing", (unsigned long long)sub_0000000140335370(&nLocal7)), nLocal5);
    }
    return nLocal2 && !nLocal3;
}

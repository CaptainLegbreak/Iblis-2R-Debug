// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1440388F0)(void*, int, int, void*);
struct sub_00000001403353E0_Arg;
struct Object_1440388F0;
struct Object_1440388F0_1;
struct sub_00000001403353E0_Arg
{
    sub_00000001403353E0_Arg(void const*, unsigned long long);   // 0x00000001403353E0
    sub_00000001403353E0_Arg(const sub_00000001403353E0_Arg&);
    char _unk0x00[0x28];
};
struct Object_1440388F0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1440388F0
{
    char _unk0x00[0xC8];
    Fn_1440388F0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void sub_0000000144040840(int, sub_00000001403353E0_Arg, int);   // 0x0000000144040840
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144072660(void*, void*);   // 0x0000000144072660

// 0x00000001440388F0
bool sub_00000001440388F0(Object_1440388F0* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xA80, 1, (void*)"Attempted to get pause on invalid AudioInstance");
        return false;
    }
    void** pLocal1 = (void**)sub_000000014404EC30(&((Object_1440388F0_1*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xA87, 1, g_0000000149C9A328);
        return false;
    }
    if (!*pLocal1)
        return false;
    void* pLocal2 = *pLocal1;
    int nLocal3 = sub_0000000144072660(pLocal2, pArg3);
    if (nLocal3 != 0)
    {
        unsigned char nLocal4;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to determine if AudioInstance is paused", (unsigned long long)sub_0000000140335370(&nLocal4)), nLocal3);
    }
    return nLocal3 == 0;
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144037A70)(void*, int, int, void*);
struct Object_144037A70;
struct Object_144037A70_1;
struct Object_144037A70_2;
struct Object_144037A70_3;
struct sub_00000001403353E0_Arg;
struct sub_00000001403353E0_Arg
{
    sub_00000001403353E0_Arg(void const*, unsigned long long);   // 0x00000001403353E0
    sub_00000001403353E0_Arg(const sub_00000001403353E0_Arg&);
    char _unk0x00[0x28];
};
struct Object_144037A70_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144037A70_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144037A70_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144037A70
{
    char _unk0x00[0xC8];
    Fn_144037A70 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
int sub_000000014403F0C0(void*, int);   // 0x000000014403F0C0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void sub_0000000144040840(int, sub_00000001403353E0_Arg, int);   // 0x0000000144040840
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144070E30(void*, void*, int);   // 0x0000000144070E30

// 0x0000000144037A70
bool sub_0000000144037A70(Object_144037A70* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x98F, 1, (void*)"Attempted to get duration on invalid AudioInstance");
        return false;
    }
    void* pLocal1 = sub_000000014404EC30(&((Object_144037A70_1*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x996, 1, g_0000000149C9A328);
        return false;
    }
    void* pLocal2 = sub_000000014404EC30(&((Object_144037A70_2*)sub_0000000141576A70(&((Object_144037A70_3*)sub_0000000141576A90(pArg2))->n20))->n10);
    if (!pLocal2)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x99D, 1, g_0000000149C9A328);
        return false;
    }
    int nLocal3 = sub_000000014403F0C0(pArg1, nArg4);
    int nLocal4 = sub_0000000144070E30(pLocal2, pArg3, nLocal3);
    if (nLocal4 != 0)
    {
        unsigned char nLocal5;
        sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to get AudioInstance duration", (unsigned long long)sub_0000000140335370(&nLocal5)), nLocal4);
    }
    return nLocal4 == 0;
}

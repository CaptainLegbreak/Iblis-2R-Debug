// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403C0D0)(void*, int, int, void*);
struct Object_14403C0D0;
struct Object_14403C0D0_1;
struct Object_14403C0D0_2;
struct Object_14403C0D0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14403C0D0_1
{
    char _unk0x00[0xC8];
    void* pC8;                              // 0xC8
};
struct Object_14403C0D0
{
    char _unk0x00[0xC8];
    Fn_14403C0D0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x000000014403C0D0
unsigned char sub_000000014403C0D0(Object_14403C0D0* pArg1, void* pArg2, void** pArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xE17, 1, (void*)"Attempted to get sound event stop user data on invalid AudioInstance");
        return 0;
    }
    Object_14403C0D0_1* pLocal1 = (Object_14403C0D0_1*)sub_000000014404EC30(&((Object_14403C0D0_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xE1E, 1, g_0000000149C9A328);
        return 0;
    }
    *pArg3 = pLocal1->pC8;
    return 1;
}

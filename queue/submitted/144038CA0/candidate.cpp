// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144038CA0)(void*, int, int, void*);
struct Object_144038CA0;
struct Object_144038CA0_1;
struct Object_144038CA0_2;
struct Object_144038CA0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144038CA0_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};
struct Object_144038CA0
{
    char _unk0x00[0xC8];
    Fn_144038CA0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x0000000144038CA0
unsigned char sub_0000000144038CA0(Object_144038CA0* pArg1, void* pArg2, float* pArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xAB9, 1, (void*)"Attempted to get priority on invalid AudioInstance");
        return 0;
    }
    Object_144038CA0_1* pLocal1 = (Object_144038CA0_1*)sub_000000014404EC30(&((Object_144038CA0_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xAC0, 1, g_0000000149C9A328);
        return 0;
    }
    *pArg3 = pLocal1->f0C;
    return 1;
}

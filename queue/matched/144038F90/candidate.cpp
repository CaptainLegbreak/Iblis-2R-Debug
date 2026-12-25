// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144038F90)(void*, int, int, void*);
struct Object_144038F90;
struct Object_144038F90_1;
struct Object_144038F90_2;
struct Object_144038F90_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144038F90_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_144038F90
{
    char _unk0x00[0xC8];
    Fn_144038F90 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x0000000144038F90
unsigned char sub_0000000144038F90(Object_144038F90* pArg1, void* pArg2, int* pArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xAE8, 1, (void*)"Attempted to get channel group on invalid AudioInstance");
        return 0;
    }
    Object_144038F90_1* pLocal1 = (Object_144038F90_1*)sub_000000014404EC30(&((Object_144038F90_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xAEF, 1, g_0000000149C9A328);
        return 0;
    }
    if (pLocal1->n08 == -1)
        return 0;
    *pArg3 = pLocal1->n08;
    return 1;
}

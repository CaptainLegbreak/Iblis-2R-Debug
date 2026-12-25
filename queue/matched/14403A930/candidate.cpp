// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403A930)(void*, int, int, void*);
struct Object_14403A930;
struct Object_14403A930_1;
struct Object_14403A930_2;
struct Object_14403A930_3;
struct Object_14403A930_4;
struct Object_14403A930_4
{
    void* _unk0x00[3];
};
struct Object_14403A930_3
{
    void* _unk0x00[2];
};
struct Object_14403A930_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14403A930_1
{
    char _unk0x00[0x4C];
    float f4C;                              // 0x4C
    float f50;                              // 0x50
    float f54;                              // 0x54
    char _unk0x58[0x4C];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
};
struct Object_14403A930
{
    char _unk0x00[0xC8];
    Fn_14403A930 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x000000014403A930
bool sub_000000014403A930(Object_14403A930* pArg1, void* pArg2, float fArg3, float fArg4, float fArg5)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xCAB, 1, (void*)"Attempted to set 3D velocity on invalid AudioInstance");
        return false;
    }
    Object_14403A930_1* pLocal1 = (Object_14403A930_1*)sub_000000014404EC30(&((Object_14403A930_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xCB2, 1, g_0000000149C9A328);
        return false;
    }
    pLocal1->f4C = fArg3;
    pLocal1->f50 = fArg4;
    pLocal1->f54 = fArg5;
    void* pLocal2 = &pLocal1->nA4;
    Object_14403A930_3 tLocal3;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal2, &tLocal3, (void*)13), 1);
    void* pLocal4 = &pLocal1->nA8;
    Object_14403A930_4 tLocal5;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal4, &tLocal5, (void*)13), 1);
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

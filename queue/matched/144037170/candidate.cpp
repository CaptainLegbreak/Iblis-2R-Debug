// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144037170)(void*, int, int, void*);
struct Object_144037170;
struct Object_144037170_1;
struct Object_144037170_2;
struct Object_144037170_3;
struct Object_144037170_4;
struct Object_144037170_4
{
    void* _unk0x00[3];
};
struct Object_144037170_3
{
    void* _unk0x00[2];
};
struct Object_144037170_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144037170_1
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
    char _unk0x20[0x84];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
};
struct Object_144037170
{
    char _unk0x00[0xC8];
    Fn_144037170 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x0000000144037170
bool sub_0000000144037170(Object_144037170* pArg1, void* pArg2, float fArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x8AC, 1, (void*)"Attempted to set pan on invalid AudioInstance");
        return false;
    }
    Object_144037170_1* pLocal1 = (Object_144037170_1*)sub_000000014404EC30(&((Object_144037170_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x8B3, 1, g_0000000149C9A328);
        return false;
    }
    if ((fArg3 > 1.0f || 0.0f > fArg3) && pArg1->pC8)
        pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x8B9, 1, (void*)"Attempted to set a pan that was out of range, clamping between 0.0 and 1.0");
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    sub_0000000140539080(&fArg3, &fLocal3, &fLocal2);
    fArg3 = fArg3 * 2.0f - 1.0f;
    pLocal1->f1C = fArg3;
    void* pLocal4 = &pLocal1->nA4;
    Object_144037170_3 tLocal5;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal4, &tLocal5, (void*)1), 1);
    void* pLocal6 = &pLocal1->nA8;
    Object_144037170_4 tLocal7;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal6, &tLocal7, (void*)1), 1);
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

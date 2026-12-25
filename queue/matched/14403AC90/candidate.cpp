// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403AC90)(void*, int, int, void*);
struct Object_14403AC90;
struct Object_14403AC90_1;
struct Object_14403AC90_2;
struct Object_14403AC90_3;
struct Object_14403AC90_4;
struct Object_14403AC90_4
{
    void* _unk0x00[3];
};
struct Object_14403AC90_3
{
    void* _unk0x00[2];
};
struct Object_14403AC90_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14403AC90_1
{
    char _unk0x00[0x64];
    float f64;                              // 0x64
    float f68;                              // 0x68
    char _unk0x6C[0x38];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
};
struct Object_14403AC90
{
    char _unk0x00[0xC8];
    Fn_14403AC90 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x000000014403AC90
bool sub_000000014403AC90(Object_14403AC90* pArg1, void* pArg2, float fArg3, float fArg4)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xCDC, 1, (void*)"Attempted to set 3D min/max on invalid AudioInstance");
        return false;
    }
    Object_14403AC90_1* pLocal1 = (Object_14403AC90_1*)sub_000000014404EC30(&((Object_14403AC90_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xCE3, 1, g_0000000149C9A328);
        return false;
    }
    pLocal1->f64 = fArg3;
    pLocal1->f68 = fArg4;
    void* pLocal2 = &pLocal1->nA4;
    Object_14403AC90_3 tLocal3;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal2, &tLocal3, (void*)15), 1);
    void* pLocal4 = &pLocal1->nA8;
    Object_14403AC90_4 tLocal5;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal4, &tLocal5, (void*)15), 1);
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

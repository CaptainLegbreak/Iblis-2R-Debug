// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144039BB0)(void*, int, int, void*);
struct Object_144039BB0;
struct Object_144039BB0_1;
struct Object_144039BB0_2;
struct Object_144039BB0_3;
struct Object_144039BB0_4;
struct Object_144039BB0_4
{
    void* _unk0x00[2];
};
struct Object_144039BB0_3
{
    void* _unk0x00[2];
};
struct Object_144039BB0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144039BB0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x23];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
};
struct Object_144039BB0
{
    char _unk0x00[0xC8];
    Fn_144039BB0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049D50(void*, void*);   // 0x0000000144049D50
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x0000000144039BB0
bool sub_0000000144039BB0(Object_144039BB0* pArg1, void* pArg2, float fArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xBDD, 1, (void*)"Attempted to set LFE mix on invalid AudioInstance");
        return false;
    }
    Object_144039BB0_1* pLocal1 = (Object_144039BB0_1*)sub_000000014404EC30(&((Object_144039BB0_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xBE4, 1, g_0000000149C9A328);
        return false;
    }
    float fLocal2 = fArg3;
    if (0.0f > fArg3 || fArg3 > 5.0f)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xBEC, 1, (void*)"Attempted to set a speaker mix value that was out of range, clamping between 0.0 and 5.0");
        float fLocal3 = 5.0f;
        float fLocal4 = 0.0f;
        fLocal2 = *(float*)sub_0000000140539080(&fLocal2, &fLocal4, &fLocal3);
    }
    float fLocal5 = fLocal2;
    void* pLocal6 = &pLocal1->n80;
    *(float*)sub_0000000144049D50(pLocal6, (void*)3) = fLocal5;
    void* pLocal7 = &pLocal1->nA4;
    Object_144039BB0_3 tLocal8;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal7, &tLocal8, (void*)10), 1);
    void* pLocal9 = &pLocal1->nA8;
    Object_144039BB0_4 tLocal10;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal9, &tLocal10, (void*)10), 1);
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

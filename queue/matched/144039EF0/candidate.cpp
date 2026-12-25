// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144039EF0)(void*, int, int, void*);
struct Object_144039EF0;
struct Object_144039EF0_1;
struct Object_144039EF0_2;
struct Object_144039EF0_3;
struct Object_144039EF0_4;
struct Object_144039EF0_5;
struct Object_144039EF0_6;
struct Object_144039EF0_7;
struct Object_144039EF0_7
{
    void* _unk0x00[3];
};
struct Object_144039EF0_6
{
    void* _unk0x00[2];
};
struct Object_144039EF0_5
{
    void* _unk0x00[2];
};
struct Object_144039EF0_4
{
    void* _unk0x00[2];
};
struct Object_144039EF0_3
{
    char _unk0x00[0x20];
};
struct Object_144039EF0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144039EF0_1
{
    char _unk0x00[0x80];
    Object_144039EF0_3 t80;                 // 0x80
    char _unk0xA0[0x4];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
};
struct Object_144039EF0
{
    char _unk0x00[0xC8];
    Fn_144039EF0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404D230(void*);   // 0x000000014404D230
void* sub_000000014404DE20(void*);   // 0x000000014404DE20
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x0000000144039EF0
bool sub_0000000144039EF0(Object_144039EF0* pArg1, void* pArg2, Object_144039EF0_3* pArg3, unsigned char nArg4)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xC10, 1, (void*)"Attempted to set speaker mix on invalid AudioInstance");
        return false;
    }
    Object_144039EF0_1* pLocal1 = (Object_144039EF0_1*)sub_000000014404EC30(&((Object_144039EF0_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xC17, 1, g_0000000149C9A328);
        return false;
    }
    pLocal1->t80 = *pArg3;
    void* pLocal2 = &pLocal1->t80;
    float* pLocal3 = (float*)sub_000000014404D230(pLocal2);
    for (float* pLocal4 = (float*)sub_000000014404DE20(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        float* pLocal5 = pLocal3;
        if (0.0f > *pLocal5 || *pLocal5 > 5.0f)
        {
            if (pArg1->pC8)
                pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xC23, 1, (void*)"Attempted to set a speaker mix value that was out of range, clamping between 0.0 and 5.0");
            float fLocal6 = 5.0f;
            float fLocal7 = 0.0f;
            *pLocal5 = *(float*)sub_0000000140539080(pLocal5, &fLocal7, &fLocal6);
        }
    }
    if (nArg4)
    {
        void* pLocal8 = &pLocal1->nA4;
        Object_144039EF0_4 tLocal9;
        sub_0000000144049C60(sub_0000000144049DB0(pLocal8, &tLocal9, (void*)11), 1);
        void* pLocal10 = &pLocal1->nA8;
        Object_144039EF0_5 tLocal11;
        sub_0000000144049C60(sub_0000000144049DB0(pLocal10, &tLocal11, (void*)11), 1);
    }
    else
    {
        void* pLocal12 = &pLocal1->nA4;
        Object_144039EF0_6 tLocal13;
        sub_0000000144049C60(sub_0000000144049DB0(pLocal12, &tLocal13, (void*)10), 1);
        void* pLocal14 = &pLocal1->nA8;
        Object_144039EF0_7 tLocal15;
        sub_0000000144049C60(sub_0000000144049DB0(pLocal14, &tLocal15, (void*)10), 1);
    }
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

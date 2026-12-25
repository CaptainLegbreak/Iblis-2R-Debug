// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1440375B0)(void*, int, int, void*);
struct Object_1440375B0;
struct Object_1440375B0_1;
struct Object_1440375B0_2;
struct Object_1440375B0_3;
struct Object_1440375B0_4;
struct Object_1440375B0_5;
struct Object_1440375B0_6;
struct Object_1440375B0_7;
struct Object_1440375B0_7
{
    void* _unk0x00[3];
};
struct Object_1440375B0_6
{
    void* _unk0x00[2];
};
struct Object_1440375B0_5
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1440375B0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1440375B0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1440375B0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1440375B0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    char _unk0x18[0x8C];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
};
struct Object_1440375B0
{
    char _unk0x00[0xC8];
    Fn_1440375B0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
bool sub_000000014156ECB0(void*, void*);   // 0x000000014156ECB0
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
int sub_000000014403F0C0(void*, int);   // 0x000000014403F0C0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144070E30(void*, void*, int);   // 0x0000000144070E30

// 0x00000001440375B0
bool sub_00000001440375B0(Object_1440375B0* pArg1, void* pArg2, unsigned int nArg3, int nArg4)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x934, 1, (void*)"Attempted to set playback position on invalid AudioInstance");
        return false;
    }
    Object_1440375B0_1* pLocal1 = (Object_1440375B0_1*)sub_000000014404EC30(&((Object_1440375B0_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1 || sub_000000014156ECB0(&((Object_1440375B0_3*)sub_0000000141576A90(pArg2))->n20, nullptr))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x93B, 1, g_0000000149C9A328);
        return false;
    }
    void* pLocal2 = sub_000000014404EC30(&((Object_1440375B0_4*)sub_0000000141576A70(&((Object_1440375B0_5*)sub_0000000141576A90(pArg2))->n20))->n10);
    if (!pLocal2)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x942, 1, g_0000000149C9A328);
        return false;
    }
    int nLocal3 = sub_000000014403F0C0(pArg1, nArg4);
    unsigned int nLocal4 = 0;
    int nLocal5 = sub_0000000144070E30(pLocal2, &nLocal4, nLocal3);
    if (nLocal5 != 0)
        return false;
    if (nArg3 > nLocal4)
        return false;
    pLocal1->n14 = nArg3;
    pLocal1->n10 = nLocal3;
    void* pLocal6 = &pLocal1->nA4;
    Object_1440375B0_6 tLocal7;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal6, &tLocal7, (void*)9), 1);
    void* pLocal8 = &pLocal1->nA8;
    Object_1440375B0_7 tLocal9;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal8, &tLocal9, (void*)9), 1);
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

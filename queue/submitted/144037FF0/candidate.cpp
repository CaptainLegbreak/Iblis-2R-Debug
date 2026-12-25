// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144037FF0)(void*, int, int, void*);
struct Object_144037FF0;
struct Object_144037FF0_1;
struct Object_144037FF0_2;
struct Object_144037FF0_3;
struct Object_144037FF0_4;
struct Object_144037FF0_4
{
    void* _unk0x00[3];
};
struct Object_144037FF0_3
{
    void* _unk0x00[2];
};
struct Object_144037FF0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144037FF0_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x64];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
};
struct Object_144037FF0
{
    char _unk0x00[0xC8];
    Fn_144037FF0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
int sub_000000014403F0C0(void*, int);   // 0x000000014403F0C0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x0000000144037FF0
bool sub_0000000144037FF0(Object_144037FF0* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x9EE, 1, (void*)"Attempted to set loop block on invalid AudioInstance");
        return false;
    }
    Object_144037FF0_1* pLocal1 = (Object_144037FF0_1*)sub_000000014404EC30(&((Object_144037FF0_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x9F5, 1, g_0000000149C9A328);
        return false;
    }
    pLocal1->n30 = nArg3;
    pLocal1->n34 = nArg4;
    pLocal1->n38 = sub_000000014403F0C0(pArg1, nArg5);
    pLocal1->n3C = sub_000000014403F0C0(pArg1, nArg6);
    void* pLocal2 = &pLocal1->nA4;
    Object_144037FF0_3 tLocal3;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal2, &tLocal3, (void*)6), 1);
    void* pLocal4 = &pLocal1->nA8;
    Object_144037FF0_4 tLocal5;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal4, &tLocal5, (void*)6), 1);
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

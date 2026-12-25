// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144038D90;
struct Object_144038D90_1;
struct Object_144038D90_2;
struct Object_144038D90_3;
struct Object_144038D90_4;
struct Object_144038D90
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x88];
    unsigned char n158;                 // 0x158
};
struct Object_144038D90_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144038D90_2
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x98];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                  // 0xA8
};
struct Object_144038D90_3
{
    void* _unk0x00[2];
};
struct Object_144038D90_4
{
    void* _unk0x00[3];
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
void* sub_000000014404FE20(void*);   // 0x000000014404FE20

// 0x0000000144038D90
bool sub_0000000144038D90(Object_144038D90* pArg1, void* pArg2, unsigned int nArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xACC, 1, (void*)"Attempted to set channel group on invalid AudioInstance");
        }
        return false;
    }
    Object_144038D90_2* pLocal1 = (Object_144038D90_2*)sub_000000014404EC30(&((Object_144038D90_1*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xAD3, 1, g_0000000149C9A328);
        }
        return false;
    }
    if ((void*)(unsigned long long)nArg3 >= sub_000000014404FE20(&pArg1->n158))
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xAD9, 1, (void*)"AudioInstance attempted to set the channelGroup to an ID that doesn't exist");
        }
        return false;
    }
    pLocal1->n08 = nArg3;
    void* pLocal2 = &pLocal1->nA4;
    Object_144038D90_3 tLocal3;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal2, &tLocal3, (void*)8), 1);
    void* pLocal4 = &pLocal1->nA8;
    Object_144038D90_4 tLocal5;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal4, &tLocal5, (void*)8), 1);
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

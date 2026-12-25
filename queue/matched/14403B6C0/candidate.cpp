// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403B6C0)(void*, int, int, void*);
struct Object_14403B6C0;
struct Object_14403B6C0_1;
struct Object_14403B6C0_2;
struct Object_14403B6C0_3;
struct Object_14403B6C0_4;
struct Object_14403B6C0_5;
struct Object_14403B6C0_6;
struct Object_144046AF0;
struct Object_14403B6C0_6
{
    void* _unk0x00[3];
};
struct Object_14403B6C0_5
{
    void* _unk0x00[2];
};
struct Object_14403B6C0_4
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14403B6C0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14403B6C0_2
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x33];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
};
struct Object_14403B6C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14403B6C0
{
    char _unk0x00[0xC8];
    Fn_14403B6C0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
bool sub_0000000144044D40(void*, void*);   // 0x0000000144044D40
bool sub_0000000144044D90(void*, void*);   // 0x0000000144044D90
void* sub_0000000144046AF0(Object_144046AF0*, void*);   // 0x0000000144046AF0
void* sub_0000000144049540(void*, void*);   // 0x0000000144049540
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404A220(void*);   // 0x000000014404A220
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x000000014403B6C0
bool sub_000000014403B6C0(Object_14403B6C0* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xD88, 1, (void*)"Attempted to set 3D custom rolloff on invalid AudioInstance");
        return false;
    }
    if (sub_0000000144044D90(&((Object_14403B6C0_1*)sub_0000000141576A90(pArg2))->n10, nullptr) || sub_0000000144044D40(pArg3, nullptr) || sub_0000000144044D90(sub_000000014404A220(pArg3), nullptr))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xD8E, 1, g_0000000149C9A328);
        return false;
    }
    Object_14403B6C0_2* pLocal1 = (Object_14403B6C0_2*)sub_000000014404EC30(&((Object_14403B6C0_3*)sub_0000000141576A90(pArg2))->n10);
    Object_14403B6C0_4* pLocal2 = (Object_14403B6C0_4*)sub_000000014404EC30(sub_000000014404A220(pArg3));
    Object_144046AF0* pLocal3 = (Object_144046AF0*)(&pLocal2->n18);
    sub_0000000144046AF0(pLocal3, pArg2);
    void* pLocal4 = &pLocal1->nA4;
    Object_14403B6C0_5 tLocal5;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal4, &tLocal5, (void*)16), 1);
    void* pLocal6 = &pLocal1->nA8;
    Object_14403B6C0_6 tLocal7;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal6, &tLocal7, (void*)16), 1);
    sub_0000000144049540(&pLocal1->n70, pArg3);
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

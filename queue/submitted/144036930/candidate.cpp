// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144036930)(void*, int, int, void*);
struct Object_144036930;
struct Object_144036930_1;
struct Object_144036930_2;
struct Object_144036930_3;
struct Object_144036930_4;
struct Object_144036930_4
{
    void* _unk0x00[2];
};
struct Object_144036930_3
{
    void* _unk0x00[2];
};
struct Object_144036930_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144036930_1
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    char _unk0x1C[0x88];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
};
struct Object_144036930
{
    char _unk0x00[0xC8];
    Fn_144036930 pC8;                       // 0xC8
};

void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_0000000144049C60(void*, unsigned char);   // 0x0000000144049C60
void* sub_0000000144049DB0(void*, void*, void*);   // 0x0000000144049DB0
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x0000000144036930
bool sub_0000000144036930(Object_144036930* pArg1, void* pArg2, float fArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x860, 1, (void*)"Attempted to set pitch on invalid AudioInstance");
        return false;
    }
    Object_144036930_1* pLocal1 = (Object_144036930_1*)sub_000000014404EC30(&((Object_144036930_2*)sub_0000000141576A90(pArg2))->n10);
    pLocal1->f18 = fArg3;
    void* pLocal2 = &pLocal1->nA4;
    Object_144036930_3 tLocal3;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal2, &tLocal3, nullptr), 1);
    void* pLocal4 = &pLocal1->nA8;
    Object_144036930_4 tLocal5;
    sub_0000000144049C60(sub_0000000144049DB0(pLocal4, &tLocal5, nullptr), 1);
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

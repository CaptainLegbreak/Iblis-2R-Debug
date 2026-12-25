// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144036870)(void*, int, int, void*);
struct Object_144036870;
struct Object_144036870_1;
struct Object_144036870_2;
struct Object_144036870_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144036870_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x98];
    unsigned char nA0;                      // 0xA0
};
struct Object_144036870
{
    char _unk0x00[0xC8];
    Fn_144036870 pC8;                       // 0xC8
};

void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403DDA0(void*, void*, unsigned char);   // 0x000000014403DDA0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void* sub_000000014404EC30(void*);   // 0x000000014404EC30

// 0x0000000144036870
unsigned char sub_0000000144036870(Object_144036870* pArg1, void* pArg2)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x84F, 1, (void*)"Attempted to exit batch mode on invalid AudioInstance");
        return 0;
    }
    Object_144036870_1* pLocal1 = (Object_144036870_1*)sub_000000014404EC30(&((Object_144036870_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1 || !pLocal1->p00)
        return 0;
    pLocal1->nA0 = 0;
    return sub_000000014403DDA0(pArg1, pArg2, 0);
}

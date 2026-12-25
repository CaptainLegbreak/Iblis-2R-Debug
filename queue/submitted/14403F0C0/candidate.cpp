// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403F0C0)(void*, int, int, void*);
struct Object_14403F0C0;
struct Object_14403F0C0
{
    char _unk0x00[0xC8];
    Fn_14403F0C0 pC8;                       // 0xC8
};

// 0x000000014403F0C0
int sub_000000014403F0C0(Object_14403F0C0* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 4;
    }
    if (pArg1->pC8)
        pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x40C, 2, (void*)"Attempted to get invalid TimeUnit!");
    return 1;
}

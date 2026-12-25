// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144035350)(void*, int, int, void*);
struct Object_144035350;
struct Object_144035350
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0xA8];
    Fn_144035350 pC8;                       // 0xC8
};

extern void* g_0000000149C9A320;   // 0x0000000149C9A320
int sub_000000014406DE80(void*, float, float, float);   // 0x000000014406DE80
int sub_000000014406DEF0(void*, void*, void*, void*);   // 0x000000014406DEF0

// 0x0000000144035350
bool sub_0000000144035350(Object_144035350* pArg1, float fArg2)
{
    if (!pArg1->Slot5())
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x6E7, 2, g_0000000149C9A320);
        return false;
    }
    void* pLocal1 = pArg1->p18;
    float fLocal2;
    float fLocal3;
    int nLocal4 = sub_000000014406DEF0(pLocal1, &fLocal2, nullptr, &fLocal3);
    if (nLocal4 != 0)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x6EF, 2, (void*)"Failed to get global 3D audio factors, number of game units per not set");
        return false;
    }
    void* pLocal5 = pArg1->p18;
    nLocal4 = sub_000000014406DE80(pLocal5, fLocal2, fArg2, fLocal3);
    if (nLocal4 != 0)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x6F6, 2, (void*)"Failed to get global 3D audio factors, number of game units per not set");
        return false;
    }
    return nLocal4 == 0;
}

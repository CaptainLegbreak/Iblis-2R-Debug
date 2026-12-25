// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ModelAsset;
struct ModelAssetCacheTraits;
struct Object_14154FB50;
struct Object_142F5C260;
struct Object_142F5C260_1;
struct Object_142F5C260_2;
struct Object_142F5C260_2
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_142F5C260_1
{
    void* _unk0x00[3];
};
struct Object_142F5C260
{
    void* _unk0x00[2];
};
struct ModelAsset
{
    void Load(int);   // 0x0000000142F5B160
};

extern char g_0000000147B48A48[];   // 0x0000000147B48A48
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
bool sub_0000000143071340(void*, void*);   // 0x0000000143071340
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142F5C260
bool TryParse(ModelAssetCacheTraits* pArg1, void* pArg2, int nArg3)
{
    Object_142F5C260 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147B48A48, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pArg1))));
    void* pLocal3 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pArg1)));
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    unsigned char nLocal4 = 2;
    unsigned char nLocal5 = 3;
    void* pLocal6 = sub_000000014110FCC0(pArg1);
    if (sub_00000001411194F0(pLocal6, 2, 3))
    {
        Object_142F5C260_1 tLocal7;
        void* pLocal8;
        void* pLocal9;
        Object_142F5C260_1* pLocal10;
        if (!(pLocal8 = &((Object_142F5C260_2*)sub_000000014110FCC0(pArg1))->nD8, (pLocal9 = (pLocal10 = &tLocal7, sub_000000014052F3F0(pLocal10, pArg2)), sub_0000000143071340(pLocal8, pLocal9))))
            LogWrite((char const*)"Render", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp", 538, (char const*)"Failed to open file '%s' after reading from disk.", sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pArg1))));
        ModelAsset* pLocal11 = (ModelAsset*)sub_000000014110FCC0(pArg1);
        pLocal11->Load(nArg3);
        Object_14154FB50* pLocal12 = (Object_14154FB50*)sub_000000014110FCC0(pArg1);
        sub_000000014154FB50(pLocal12, 4);
        bool bLocal13 = true;
        sub_000000014033AAB0(&tLocal1);
        sub_0000000141066900(pArg1);
        return bLocal13;
    }
    bool bLocal14 = false;
    sub_000000014033AAB0(&tLocal1);
    sub_0000000141066900(pArg1);
    return bLocal14;
}

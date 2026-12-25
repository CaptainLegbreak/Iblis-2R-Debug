// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE02E0;
struct Object_142FE02E0_1;
struct PopcornAsset;
struct Object_142FE02E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FE02E0
{
    void* _unk0x00[2];
};
struct PopcornAsset
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    void* pE0;                              // 0xE0
    unsigned char nE8;                      // 0xE8
};

extern char g_0000000147C049A8[];   // 0x0000000147C049A8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141A73540(void*);   // 0x0000000141A73540
bool sub_0000000141ACBE40(void*, void*, unsigned char);   // 0x0000000141ACBE40
void* sub_0000000142E6A5B0(void*);   // 0x0000000142E6A5B0

// 0x0000000142FE02E0
bool InstallEffect(PopcornAsset* pArg1)
{
    Object_142FE02E0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C049A8, 1);
    void* pLocal2 = sub_0000000141A73540(&pArg1->nD8);
    void* pLocal3 = sub_0000000142E6A5B0(&((Object_142FE02E0_1*)sub_00000001413AF190())->n08);
    bool bLocal4 = sub_0000000141ACBE40(pLocal2, pLocal3, 0);
    if (!bLocal4)
    {
        pArg1->pE0 = nullptr;
        void* pLocal5;
        sub_0000000141104E90(&pLocal5, nullptr);
        sub_00000001410682E0(&pArg1->nE8, &pLocal5);
        sub_0000000141066900(&pLocal5);
    }
    bool bLocal6 = bLocal4;
    sub_000000014033AAB0(&tLocal1);
    return bLocal6;
}

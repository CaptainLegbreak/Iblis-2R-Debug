// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142FDFB10;
struct PopcornAsset;
struct Object_142FDFB10
{
    void* _unk0x00[2];
};
struct PopcornAsset
{
    void Create_Internal(void*, void*, void*);   // 0x0000000142FDFF50
};

extern char g_0000000147C04548[];   // 0x0000000147C04548
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void sub_0000000141066900(void*);   // 0x0000000141066900
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0

// 0x0000000142FDFB10
void TryCreateFromStream(PopcornAsset* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142FDFB10 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C04548, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(sub_0000000141119B50(pArg1)));
    void* pLocal3 = sub_000000014033DC20(sub_0000000141119B50(pArg1));
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    if (sub_00000001411194F0(pArg1, 2, 3))
    {
        void* pLocal4;
        void* pLocal5 = &pLocal4;
        pArg1->Create_Internal(sub_0000000141549BC0(pLocal5, pArg4), pArg2, pArg3);
    }
    sub_000000014033AAB0(&tLocal1);
    sub_0000000141066900(pArg4);
}

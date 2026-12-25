// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AnimationAsset;
struct Object_142FFABC0;
struct Object_142FFABC0_1;
struct Object_142FFABC0_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_142FFABC0
{
    void* _unk0x00[3];
};
struct AnimationAsset
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};

extern char g_0000000147C0B560[];   // 0x0000000147C0B560
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0
void* sub_0000000142FFFDF0(void*);   // 0x0000000142FFFDF0
void* sub_0000000143000680(void*, void*);   // 0x0000000143000680

// 0x0000000142FFABC0
void* GetAnimation(AnimationAsset* pArg1, void* pArg2)
{
    Object_142FFABC0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C0B560, 1);
    while (sub_0000000141119F20(pArg1))
    {
        void* pLocal2 = sub_0000000141974FF0();
        sub_00000001419755C0(pLocal2, 0, 255, 1);
    }
    void* pLocal3 = nullptr;
    void* pLocal4 = &pArg1->n198;
    Object_142FFABC0_1* pLocal5 = (Object_142FFABC0_1*)sub_0000000143000680(pLocal4, pArg2);
    if ((void*)pLocal5 != (void*)sub_0000000142FFFDF0(&pArg1->n198))
        pLocal3 = &pLocal5->n90;
    void* pLocal6 = pLocal3;
    sub_000000014033AAB0(&tLocal1);
    return pLocal6;
}

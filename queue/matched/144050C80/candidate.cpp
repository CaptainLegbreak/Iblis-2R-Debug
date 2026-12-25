// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144050C80;
struct Object_144050C80_1;
struct Object_144050C80_2;
struct Object_144050C80_3;
struct Object_144050C80_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144050C80_2
{
    void* _unk0x00[2];
};
struct Object_144050C80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144050C80
{
    void* _unk0x00[2];
};

void sub_0000000141560C70(void*);   // 0x0000000141560C70
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
void sub_0000000141575B30(void*);   // 0x0000000141575B30
void* sub_0000000141576010(void*, void*);   // 0x0000000141576010
void* sub_0000000141576070(void*, void*);   // 0x0000000141576070
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
void* sub_0000000144044CE0(void*, void*);   // 0x0000000144044CE0
void* sub_0000000144046F20(void*);   // 0x0000000144046F20
void* sub_000000014404FDA0(void*, void*);   // 0x000000014404FDA0

// 0x0000000144050C80
bool sub_0000000144050C80(Object_144050C80_1* pArg1, void* pArg2, void* pArg3)
{
    Object_144050C80 tLocal1;
    sub_0000000141576070(pArg2, sub_0000000144046F20(&tLocal1));
    sub_0000000141560C70(&tLocal1);
    void* pLocal2 = &pArg1->n08;
    Object_144050C80_2 tLocal3;
    void* pLocal4 = sub_000000014404FDA0(pLocal2, &tLocal3);
    sub_0000000144044CE0(sub_0000000141576A90(pArg2), pLocal4);
    sub_0000000141560CB0(&tLocal3);
    void* pLocal5 = pArg3;
    sub_0000000141576010(&((Object_144050C80_3*)sub_0000000141576A90(pArg2))->n20, pLocal5);
    bool bLocal6 = true;
    sub_0000000141575B30(pArg3);
    return bLocal6;
}

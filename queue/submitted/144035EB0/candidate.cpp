// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144035EB0;
struct Object_144035EB0_1;
struct Object_144035EB0_2;
struct Object_144035EB0_3;
struct Object_144035EB0_4;
struct Object_144035EB0_5;
struct Object_144035EB0_6;
struct Object_144035EB0_6
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144035EB0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144035EB0_4
{
    void* _unk0x00[3];
};
struct Object_144035EB0_3
{
    void* _unk0x00[2];
};
struct Object_144035EB0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144035EB0_1
{
    void* _unk0x00[2];
};
struct Object_144035EB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000141560C70(void*);   // 0x0000000141560C70
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
bool sub_000000014156ECB0(void*, void*);   // 0x000000014156ECB0
void sub_0000000141575B30(void*);   // 0x0000000141575B30
void* sub_0000000141576010(void*, void*);   // 0x0000000141576010
void* sub_0000000141576070(void*, void*);   // 0x0000000141576070
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
void* sub_0000000144044BB0(void*, void*);   // 0x0000000144044BB0
void* sub_0000000144044CE0(void*, void*);   // 0x0000000144044CE0
bool sub_0000000144044D90(void*, void*);   // 0x0000000144044D90
void* sub_0000000144046D80(void*);   // 0x0000000144046D80
void* sub_0000000144046F20(void*);   // 0x0000000144046F20
void sub_0000000144048FE0(void*);   // 0x0000000144048FE0
void* sub_000000014404FDA0(void*, void*);   // 0x000000014404FDA0

// 0x0000000144035EB0
bool sub_0000000144035EB0(Object_144035EB0_2* pArg1, void* pArg2, void* pArg3)
{
    if (sub_000000014156ECB0(pArg3, nullptr))
    {
        bool bLocal1 = false;
        sub_0000000141575B30(pArg3);
        return bLocal1;
    }
    if (sub_0000000144044D90(&((Object_144035EB0*)sub_0000000141576A70(pArg3))->n10, nullptr))
    {
        bool bLocal2 = false;
        sub_0000000141575B30(pArg3);
        return bLocal2;
    }
    Object_144035EB0_1 tLocal3;
    sub_0000000141576070(pArg2, sub_0000000144046F20(&tLocal3));
    sub_0000000141560C70(&tLocal3);
    void* pLocal4 = &pArg1->n08;
    Object_144035EB0_3 tLocal5;
    void* pLocal6 = sub_000000014404FDA0(pLocal4, &tLocal5);
    sub_0000000144044CE0(sub_0000000141576A90(pArg2), pLocal6);
    sub_0000000141560CB0(&tLocal5);
    Object_144035EB0_4 tLocal7;
    void* pLocal8 = sub_0000000144046D80(&tLocal7);
    sub_0000000144044BB0(&((Object_144035EB0_5*)sub_0000000141576A90(pArg2))->n10, pLocal8);
    sub_0000000144048FE0(&tLocal7);
    void* pLocal9 = pArg3;
    sub_0000000141576010(&((Object_144035EB0_6*)sub_0000000141576A90(pArg2))->n20, pLocal9);
    bool bLocal10 = true;
    sub_0000000141575B30(pArg3);
    return bLocal10;
}

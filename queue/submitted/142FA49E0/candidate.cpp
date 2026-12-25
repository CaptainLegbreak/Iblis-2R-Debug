// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA49E0;
struct Object_142FA49E0_1;
struct Object_142FA49E0_2;
struct VisualDataSystem;
struct Object_142FA49E0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    float f14;                              // 0x14
    float f18;                              // 0x18
};
struct Object_142FA49E0_1
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x4];
};
struct Object_142FA49E0
{
    void* _unk0x00[3];
};
struct VisualDataSystem
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000147BA0B38[];   // 0x0000000147BA0B38
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
// iblis: differs a destructor, called for a part of the object
void* sub_00000001410687F0(void*, void*);   // 0x00000001410687F0
bool sub_0000000142D16B90(void*, void*);   // 0x0000000142D16B90
void* sub_0000000142FB4490(void*);   // 0x0000000142FB4490
void* sub_0000000142FBEFF0(void*);   // 0x0000000142FBEFF0
void* sub_0000000142FBFED0(void*);   // 0x0000000142FBFED0

// 0x0000000142FA49E0
void AddInfluence(VisualDataSystem* pArg1, void* pArg2, float fArg3, unsigned char nArg4)
{
    Object_142FA49E0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147BA0B38, 1);
    if (sub_0000000142D16B90(pArg2, nullptr))
    {
        sub_000000014033AAB0(&tLocal1);
        sub_0000000141066CA0(pArg2);
        return;
    }
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    fArg3 = *(float*)sub_00000001404ED230(&fArg3, &fLocal3, &fLocal2);
    float fLocal4 = 1.0f - fArg3;
    VisualDataSystem* pLocal5 = pArg1;
    Object_142FA49E0_1* pLocal6 = (Object_142FA49E0_1*)sub_0000000142FBEFF0(pLocal5);
    for (Object_142FA49E0_1* pLocal7 = (Object_142FA49E0_1*)sub_0000000142FBFED0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_142FA49E0_1* pLocal8 = pLocal6;
        pLocal8->f14 *= fLocal4;
        if (!nArg4)
            pLocal8->f18 *= fLocal4;
    }
    Object_142FA49E0_2* pLocal9 = (Object_142FA49E0_2*)sub_0000000142FB4490(&pArg1->n00);
    sub_00000001410687F0(&pLocal9->n00, pArg2);
    pLocal9->n10 = nArg4;
    pLocal9->f14 = fArg3;
    pLocal9->f18 = nArg4 ? 0.0f : fArg3;
    sub_000000014033AAB0(&tLocal1);
    sub_0000000141066CA0(pArg2);
}

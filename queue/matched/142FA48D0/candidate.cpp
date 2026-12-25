// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA48D0;
struct Object_142FA48D0_1;
struct Object_142FA48D0_2;
struct Object_142FA48D0_3;
struct Object_142FA48D0_4;
struct VisualDataSystem;
struct Object_142FA48D0_4
{
    void* _unk0x00[1];
};
struct Object_142FA48D0_3
{
    void* _unk0x00[4];
};
struct Object_142FA48D0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142FA48D0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_142FA48D0
{
    void* _unk0x00[2];
};
struct VisualDataSystem
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};

extern char g_0000000147BA1548[];   // 0x0000000147BA1548
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142FB41D0(void*, void*);   // 0x0000000142FB41D0
void* sub_0000000142FB8E30(void*, void*, unsigned char);   // 0x0000000142FB8E30
void* sub_0000000142FB9690(void*, void*);   // 0x0000000142FB9690

// 0x0000000142FA48D0
void DebugDrawBounds(VisualDataSystem* pArg1)
{
    Object_142FA48D0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147BA1548, 1);
    if (!pArg1->n1A8)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_142FA48D0_1 tLocal2;
    tLocal2.f00 = 0.8f;
    tLocal2.f04 = 0.15f;
    tLocal2.f08 = 1.0f;
    void* pLocal3 = sub_00000001416F7360(sub_00000001416F7130());
    Object_142FA48D0_2 tLocal4 = {};
    Object_142FA48D0_3 tLocal5;
    void* pLocal6 = sub_0000000142FB8E30(pLocal3, &tLocal5, tLocal4.n00);
    Object_142FA48D0_4 tLocal7;
    void* pLocal8 = *(void**)sub_0000000142FB9690(&tLocal7, &tLocal2);
    sub_0000000142FB41D0(pLocal6, pLocal8);
    sub_000000014033AAB0(&tLocal1);
}

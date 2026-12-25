// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430ADFC0_2;
struct Object_142CB8E80;
struct Object_142CB8E80_1;
struct Object_142CB8E80_2;
struct Object_142CB8E80_3;
struct Object_142CB8E80_4;
struct Object_142CB8E80_5;
struct Object_142CB8E80_6;
struct Object_142CB8E80_7;
struct Object_142CB8E80
{
    long long _unk0x00[2];
};
struct Object_142CB8E80_1
{
    Object_142CB8E80_2* p00;            // 0x00
};
struct Object_142CB8E80_3
{
    long long _unk0x00[52];
};
struct Object_142CB8E80_2
{
    char _unk0x00[0x8F10];
    Object_142CB8E80_3 a8F10[3];
    char _unk0x93F0[0x4];
    unsigned int n93F4;                 // 0x93F4
    char _unk0x93F8[0x15BA8];
    unsigned char n1EFA0;               // 0x1EFA0
};
struct Object_142CB8E80_4
{
    long long _unk0x00[2];
};
struct Object_142CB8E80_5
{
    long long _unk0x00[2];
};
struct Object_142CB8E80_6
{
    long long _unk0x00[2];
};
struct Object_142CB8E80_7
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

extern char g_00000001479BE7E8[];   // 0x00000001479BE7E8
extern char g_00000001479BE980[];   // 0x00000001479BE980
extern char g_00000001479BE998[];   // 0x00000001479BE998
extern char g_00000001479BE9B0[];   // 0x00000001479BE9B0
extern char g_00000001479BF290[];   // 0x00000001479BF290
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000142BB6160(void*, void*);   // 0x0000000142BB6160
void sub_0000000142C0DFF0(void*);   // 0x0000000142C0DFF0
void* sub_00000001430ADFC0(Object_1430ADFC0_2*, void*, void*);   // 0x00000001430ADFC0
namespace DepthRenderPass { 
void Render(void*, void*, void*, void*);   // 0x00000001430F3D30
}

// 0x0000000142CB8E80
void sub_0000000142CB8E80(Object_142CB8E80_1* pArg1, void* pArg2)
{
    Object_142CB8E80 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BF290, 1);
    void* pLocal2 = &pArg1->p00->a8F10[pArg1->p00->n93F4];
    Object_142CB8E80_4 tLocal3;
    sub_0000000142C0DFF0(sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, &tLocal3, g_00000001479BE7E8));
    char aLocal4[16];
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, aLocal4, g_00000001479BE980);
    char aLocal5[16];
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, aLocal5, g_00000001479BE998);
    char aLocal6[16];
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, aLocal6, g_00000001479BE9B0);
    char aLocal7[16];
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, aLocal7, (void*)"&ih8");
    void* pLocal8 = &pArg1->p00->n1EFA0;
    Object_142CB8E80_5 tLocal10;
    void* pLocal9 = &tLocal10;
    Object_142CB8E80_7 tLocal11;
    *(Object_142CB8E80_6*)(&tLocal11) = *(Object_142CB8E80_6*)sub_0000000142BB6160(pLocal9, aLocal4);
    *(Object_142CB8E80_6*)(&tLocal11.n18) = *(Object_142CB8E80_6*)(&tLocal11);
    DepthRenderPass::Render(pLocal8, pLocal2, &tLocal11.n18, pArg2);
    sub_000000014033AAB0(&tLocal1);
}

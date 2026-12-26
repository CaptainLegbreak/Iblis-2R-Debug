// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_141024AF0;
struct Object_1416F7CE0;
struct Object_142B99180;
struct Object_142C9A9B0_2;
struct Object_142CC1EC0;
struct Object_142D724F0;
struct Object_142D737C0;
struct Object_142E6DFA0;
struct Object_142F16220;
struct Object_1430BCFE0;
struct RenderGraph;
struct Renderer;
struct sub_0000000142E707A0_Record;
struct Object_142B7BE20;
struct Object_142B7BE20_1;
struct Object_142B7BE20_2;
struct Object_142B7BE20_3;
struct Object_142B7BE20_4;
struct Object_142B7BE20_5;
struct Object_142B7BE20_6;
struct Object_142B7BE20_5;
struct Object_142B7BE20_5;
struct Object_142B7BE20_9;
struct Object_142B7BE20_10;
struct Object_142B7BE20_11;
struct Object_142B7BE20_9;
struct Object_142B7BE20_13;
struct Object_142B7BE20_14;
struct Object_142B7BE20_15;
struct Object_142B7BE20_16;
// plain bytes nobody named, without an array
struct Bytes4 { int a; };
struct Bytes8 { Bytes4 a, b; };
struct Bytes16 { Bytes8 a, b; };
struct Object_142B7BE20
{
    void* _unk0x00[2];
};
struct Object_142B7BE20_1 { void* a; };
struct Object_142B7BE20_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142B7BE20_14
{
    long long _unk0x00[117];
};
struct Object_142B7BE20_3
{
    char _unk0x00[0x2E40];
    Object_142B7BE20_2* p2E40;          // 0x2E40
    float f2E48;                        // 0x2E48
    float f2E4C;                        // 0x2E4C
    float f2E50;                        // 0x2E50
    int n2E54;                          // 0x2E54
    unsigned char n2E58;                // 0x2E58
    char _unk0x2E59[0x659B];
    int n93F4;                          // 0x93F4
    char _unk0x93F8[0x87E8];
    Object_142B7BE20_14 a11BE0[2];
    unsigned char n12330;               // 0x12330
    char _unk0x12331[0x3A7];
    unsigned char n126D8;               // 0x126D8
    char _unk0x126D9[0x3A7];
    unsigned char n12A80;               // 0x12A80
    char _unk0x12A81[0x3A7];
    unsigned char n12E28;               // 0x12E28
    char _unk0x12E29[0x3A7];
    unsigned char n131D0;               // 0x131D0
    char _unk0x131D1[0x1247];
    unsigned char n14418;               // 0x14418
    char _unk0x14419[0x23BFF];
    unsigned char n38018;               // 0x38018
    char _unk0x38019[0xB];
    float f38024;                       // 0x38024
    unsigned char n38028;               // 0x38028
    char _unk0x38029[0x100017];
    unsigned char n138040;   // offset 138040h
    char _unk0x138041[0x37D];
    unsigned char n1383BE;   // offset 1383BEh
    char _unk0x1383BF[0x1701];
    unsigned char n139AC0;   // offset 139AC0h
};
struct Object_142B7BE20_4
{
    void* _unk0x00[2];
};
struct Object_142B7BE20_5
{
    Bytes8 _unk0x00_C;
    Bytes4 _unk0x00_4;
};
struct Object_142B7BE20_6
{
    void* _unk0x00[2];
};
struct Object_142B7BE20_9
{
    Bytes16 _unk0x00_10;
};
struct Object_142B7BE20_10
{
    void* _unk0x00[2];
};
struct Object_142B7BE20_11
{
    void* _unk0x00[2];
};
struct Object_142B7BE20_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142B7BE20_15
{
    char _unk0x00[0xAF8];
    unsigned char nAF8;                 // 0xAF8
};
struct Object_142B7BE20_16
{
    char _unk0x00[0x3A8];
    unsigned char n3A8;                 // 0x3A8
};

extern char g_00000001479BE758[];   // 0x00000001479BE758
extern char g_00000001479BE780[];   // 0x00000001479BE780
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140998CE0(void*);   // 0x0000000140998CE0
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void sub_00000001416F7CE0(Object_1416F7CE0*, unsigned char);   // 0x00000001416F7CE0
float sub_00000001419EA920();   // 0x00000001419EA920
float sub_00000001419EA930();   // 0x00000001419EA930
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void PostUpdate(Renderer*);   // 0x0000000142B7BD40
void RenderToView(Renderer*);   // 0x0000000142B7C360
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142B847E0(void*);   // 0x0000000142B847E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000142B99180(Object_142B99180*, Object_142B7BE20_5);   // 0x0000000142B99180
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142C7F4A0(void*);   // 0x0000000142C7F4A0
void sub_0000000142C9A9B0(Object_142C9A9B0_2*);   // 0x0000000142C9A9B0
void* sub_0000000142CC1EC0(Object_142CC1EC0*);   // 0x0000000142CC1EC0
void* sub_0000000142CE0790(void*, void*);   // 0x0000000142CE0790
void* sub_0000000142CE0830(void*, void*, float);   // 0x0000000142CE0830
// iblis: differs a struct is passed by value
namespace TerrainSystem { 
void Tick(void*);   // 0x0000000142D55D50
}
void sub_0000000142D724F0(Object_142D724F0*);   // 0x0000000142D724F0
void* sub_0000000142D737C0(Object_142D737C0*);   // 0x0000000142D737C0
void sub_0000000142E6DFA0(Object_142E6DFA0*);   // 0x0000000142E6DFA0
void* sub_0000000142F03E60(RenderGraph*, int, unsigned char);   // 0x0000000142F03E60
void sub_0000000142F16220(Object_142F16220*);   // 0x0000000142F16220
void sub_00000001430BCFE0(Object_1430BCFE0*);   // 0x00000001430BCFE0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
struct Renderer
{
    static void DebugInterface(void*, void*);   // 0x0000000142F18360
    static void Tick(Object_142B7BE20_3*);
};

// 0x0000000142B7BE20
void Renderer::Tick(Object_142B7BE20_3* pArg1)
{
    Object_142B7BE20 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479BE758, 1);
    Object_142B7BE20_1 tLocal2;
    sub_0000000142C7F4A0(&tLocal2);
    sub_0000000142F16220((Object_142F16220*)pArg1);
    if (pArg1->p2E40->p10)
    {
        Object_142B7BE20_4 tLocal3;
        ZoneScoped((Object_14033A3B0*)(&tLocal3), g_00000001479BE780, 1);
        void* pLocal4 = sub_0000000141024AF0((Object_141024AF0*)pArg1);
        Renderer::DebugInterface(pArg1, sub_0000000142F03E60((RenderGraph*)pLocal4, 1, 1));
        sub_000000014033AAB0(&tLocal3);
        PostUpdate((Renderer*)pArg1);
        void* pLocal5 = EntitySystem::GetInstance();
        sub_00000001416F7CE0((Object_1416F7CE0*)pLocal5, 0);
        ++pArg1->n2E54;
        pArg1->n93F4 = (unsigned int)(pArg1->n93F4 + 1) % 3;
        sub_0000000142B847E0(pArg1);
        pArg1->f2E4C = sub_00000001419EA930();
        pArg1->f2E48 = sub_00000001419EA920();
        pArg1->f2E50 += pArg1->f2E48;
        sub_0000000142D724F0((Object_142D724F0*)(&pArg1->n138040));
        Object_142B7BE20_6 tLocal6;
        Object_142B7BE20_5 tLocal7;
        tLocal7 = *(Object_142B7BE20_5*)sub_0000000142CE0790(&tLocal6, &pArg1->n38018);
        Object_142B7BE20_11 tLocal10;
        Object_142B7BE20_5 tLocal8;
        tLocal8 = *(Object_142B7BE20_5*)sub_0000000142B99180((Object_142B99180*)(&tLocal10), tLocal7);
        Object_142B7BE20_10 tLocal9;
        Object_142B7BE20_9 tLocal11;
        tLocal11 = *(Object_142B7BE20_9*)sub_0000000142CE0830(&tLocal9, &tLocal8, pArg1->f38024);
        *(Object_142B7BE20_9*)(&((Object_142B7BE20_13*)sub_0000000142CC1EC0((Object_142CC1EC0*)sub_0000000142B782F0()))->n08) = tLocal11;
        void* pLocal12 = sub_0000000141024AF0((Object_141024AF0*)pArg1);
        void* pLocal13 = sub_0000000142F03E60((RenderGraph*)pLocal12, 0, 1);
        void* pLocal14 = &pArg1->n12330;
        sub_00000001430C1AF0(pLocal14, pLocal13, 9);
        void* pLocal15 = &pArg1->a11BE0[0];
        sub_00000001430C1AF0(pLocal15, pLocal13, 9);
        void* pLocal16 = &pArg1->a11BE0[1];
        sub_00000001430C1AF0(pLocal16, pLocal13, 1);
        void* pLocal17 = &pArg1->n12E28;
        sub_00000001430C1AF0(pLocal17, pLocal13, 9);
        void* pLocal18 = &pArg1->n12A80;
        sub_00000001430C1AF0(pLocal18, pLocal13, 9);
        void* pLocal19 = &pArg1->n126D8;
        sub_00000001430C1AF0(pLocal19, pLocal13, 9);
        Object_142B7BE20_15* pLocal20 = (Object_142B7BE20_15*)(&pArg1->n131D0);
        Object_142B7BE20_16* pLocal21 = (Object_142B7BE20_16*)pLocal20;
        void* pLocal22 = &pLocal20->nAF8;
        for (; pLocal21 != pLocal22; pLocal21 = (Object_142B7BE20_16*)(&pLocal21->n3A8))
        {
            void* pLocal23 = pLocal21;
            sub_00000001430C1AF0(pLocal23, pLocal13, 9);
        }
        void* pLocal24 = &pArg1->n14418;
        sub_00000001430C1AF0(pLocal24, pLocal13, 9);
        if (pArg1->n2E58)
        {
            TerrainSystem::Tick(pLocal13);
        }
        if (pArg1->n2E58)
        {
            RenderToView((Renderer*)pArg1);
        }
        void* pLocal25 = EntitySystem::GetInstance();
        sub_00000001416F7CE0((Object_1416F7CE0*)pLocal25, 1);
        if (!pArg1->n1383BE)
        {
            sub_0000000140998CE0(&pArg1->n38028);
        }
    }
    sub_0000000142D737C0((Object_142D737C0*)(&pArg1->n138040));
    sub_0000000142E6DFA0((Object_142E6DFA0*)sub_0000000142B837F0(pArg1));
    sub_00000001430BCFE0((Object_1430BCFE0*)(&pArg1->n139AC0));
    sub_0000000142C9A9B0((Object_142C9A9B0_2*)(&tLocal2));
    sub_000000014033AAB0(&tLocal1);
}

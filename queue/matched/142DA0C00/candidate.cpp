// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA0C00;
struct Object_142DA0C00_1;
struct Object_142DA0C00_10;
struct Object_142DA0C00_11;
struct Object_142DA0C00_12;
struct Object_142DA0C00_2;
struct Object_142DA0C00_3;
struct Object_142DA0C00_4;
struct Object_142DA0C00_5;
struct Object_142DA0C00_6;
struct Object_142DA0C00_7;
struct Object_142DA0C00_8;
struct Object_142DA0C00_9;
struct PopcornManager;
struct Object_142DA0C00_12
{
    void* _unk0x00[4];
};
struct Object_142DA0C00_11
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA0C00_10
{
    void* _unk0x00[2];
};
struct Object_142DA0C00_9
{
    void* _unk0x00[2];
};
struct Object_142DA0C00_8
{
    void* _unk0x00[2];
};
struct Object_142DA0C00_7
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA0C00_6
{
    void* _unk0x00[2];
};
struct Object_142DA0C00_5
{
    void* _unk0x00[2];
};
struct Object_142DA0C00_4
{
    void* _unk0x00[2];
};
struct Object_142DA0C00_3
{
    void* _unk0x00[4];
};
struct Object_142DA0C00_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA0C00_1
{
    void* _unk0x00[2];
};
struct Object_142DA0C00
{
    void* _unk0x00[2];
};
struct PopcornManager
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000147A862C8[];   // 0x0000000147A862C8
extern char g_0000000147A862F0[];   // 0x0000000147A862F0
extern char g_0000000147A86318[];   // 0x0000000147A86318
extern char g_0000000147A86478[];   // 0x0000000147A86478
extern char g_000000014B020DC8[];   // 0x000000014B020DC8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014108F450(void*, void*, unsigned char);   // 0x000000014108F450
void* sub_000000014129DCB0(void*, void*, unsigned char);   // 0x000000014129DCB0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000141C960B0(void*, float);   // 0x0000000141C960B0
void* sub_0000000142B1B070(void*, void*, unsigned char);   // 0x0000000142B1B070
void sub_0000000142DCE470(void*, void*);   // 0x0000000142DCE470
void sub_0000000142DCE7C0(void*, void*);   // 0x0000000142DCE7C0
void sub_0000000142DCE860(void*, void*);   // 0x0000000142DCE860
void* sub_0000000142DD4030(void*, void*, void*);   // 0x0000000142DD4030
void* sub_0000000142DD4550(void*, void*);   // 0x0000000142DD4550
void* sub_0000000142DD45C0(void*, void*, void*);   // 0x0000000142DD45C0
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
float sub_0000000142E04D40(void*);   // 0x0000000142E04D40

// 0x0000000142DA0C00
void StartStopInstances(PopcornManager* pArg1, float fArg2)
{
    Object_142DA0C00 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147A862C8, 1);
    void* pLocal2 = sub_00000001416F7360(GetInstance());
    float fLocal3 = sub_0000000142E04D40(g_000000014B020DC8);
    void* pLocal4 = sub_0000000142DE8E90(&pArg1->n08);
    sub_0000000141C960B0(pLocal4, fLocal3);
    Object_142DA0C00_1 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000147A862F0, 1);
    Object_142DA0C00_2 tLocal6 = {};
    Object_142DA0C00_3 tLocal7;
    void* pLocal8 = sub_0000000142B1B070(pLocal2, &tLocal7, tLocal6.n00);
    Object_142DA0C00_4 tLocal9;
    Object_142DA0C00_5 tLocal10;
    tLocal10 = *(Object_142DA0C00_5*)sub_0000000142DD4030(&tLocal9, &pLocal2, &fArg2);
    Object_142DA0C00_5 tLocal11;
    tLocal11 = tLocal10;
    sub_0000000142DCE470(pLocal8, &tLocal11);
    sub_000000014033AAB0(&tLocal5);
    Object_142DA0C00_6 tLocal12;
    sub_000000014033A3B0(&tLocal12, g_0000000147A86318, 1);
    Object_142DA0C00_7 tLocal13 = {};
    void* pLocal14;
    void* pLocal15 = sub_000000014108F450(pLocal2, &pLocal14, tLocal13.n00);
    Object_142DA0C00_8 tLocal16;
    Object_142DA0C00_9 tLocal17;
    tLocal17 = *(Object_142DA0C00_9*)sub_0000000142DD45C0(&tLocal16, &pLocal2, &fArg2);
    Object_142DA0C00_9 tLocal18;
    tLocal18 = tLocal17;
    sub_0000000142DCE860(pLocal15, &tLocal18);
    sub_000000014033AAB0(&tLocal12);
    Object_142DA0C00_10 tLocal19;
    sub_000000014033A3B0(&tLocal19, g_0000000147A86478, 1);
    Object_142DA0C00_11 tLocal20 = {};
    Object_142DA0C00_12 tLocal21;
    void* pLocal22 = sub_000000014129DCB0(pLocal2, &tLocal21, tLocal20.n00);
    void* pLocal23;
    void* pLocal24 = *(void**)sub_0000000142DD4550(&pLocal23, &pLocal2);
    sub_0000000142DCE7C0(pLocal22, pLocal24);
    sub_000000014033AAB0(&tLocal19);
    sub_000000014033AAB0(&tLocal1);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA0E70;
struct Object_142DA0E70_1;
struct Object_142DA0E70_10;
struct Object_142DA0E70_11;
struct Object_142DA0E70_12;
struct Object_142DA0E70_13;
struct Object_142DA0E70_14;
struct Object_142DA0E70_15;
struct Object_142DA0E70_2;
struct Object_142DA0E70_3;
struct Object_142DA0E70_4;
struct Object_142DA0E70_5;
struct Object_142DA0E70_6;
struct Object_142DA0E70_7;
struct Object_142DA0E70_8;
struct Object_142DA0E70_9;
struct Object_142DCE2E0_Arg2;
struct PopcornManager;
struct Object_142DCE2E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_142DA0E70_15
{
    void* _unk0x00[2];
};
struct Object_142DA0E70_14
{
    void* _unk0x00[5];
};
struct Object_142DA0E70_13
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA0E70_12
{
    void* _unk0x00[2];
};
struct Object_142DA0E70_11
{
    void* _unk0x00[4];
};
struct Object_142DA0E70_10
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA0E70_9
{
    void* _unk0x00[2];
};
struct Object_142DA0E70_8
{
    void* _unk0x00[5];
};
struct Object_142DA0E70_7
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA0E70_6
{
    void* _unk0x00[2];
};
struct Object_142DA0E70_5
{
    void* _unk0x00[2];
};
struct Object_142DA0E70_4
{
    void* _unk0x00[2];
};
struct Object_142DA0E70_3
{
    void* _unk0x00[4];
};
struct Object_142DA0E70_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA0E70_1
{
    void* _unk0x00[2];
};
struct Object_142DA0E70
{
    void* _unk0x00[2];
};
struct PopcornManager
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000147A864A0[];   // 0x0000000147A864A0
extern char g_0000000147A864C8[];   // 0x0000000147A864C8
extern char g_0000000147A864F0[];   // 0x0000000147A864F0
extern char g_0000000147A86518[];   // 0x0000000147A86518
extern char g_0000000147A86648[];   // 0x0000000147A86648
extern char g_0000000147A86708[];   // 0x0000000147A86708
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_0000000141B05FA0(void*);   // 0x0000000141B05FA0
void sub_0000000141CF41E0(void*);   // 0x0000000141CF41E0
void sub_0000000142DCE2E0(void*, Object_142DCE2E0_Arg2);   // 0x0000000142DCE2E0
void sub_0000000142DCE600(void*, void*);   // 0x0000000142DCE600
void sub_0000000142DCE6E0(void*, void*);   // 0x0000000142DCE6E0
void sub_0000000142DCE920(void*, void*);   // 0x0000000142DCE920
void* sub_0000000142DD3D20(void*, void*, unsigned char);   // 0x0000000142DD3D20
void* sub_0000000142DD3D90(void*, void*, unsigned char);   // 0x0000000142DD3D90
void* sub_0000000142DD3E10(void*, void*, unsigned char);   // 0x0000000142DD3E10
void* sub_0000000142DD3E80(void*, void*, unsigned char);   // 0x0000000142DD3E80
void* sub_0000000142DD3F60(void*, void*, void*);   // 0x0000000142DD3F60
void* sub_0000000142DD42C0(void*, void*);   // 0x0000000142DD42C0
void* sub_0000000142DD4520(void*, void*);   // 0x0000000142DD4520
void* sub_0000000142DD4660(void*, void*);   // 0x0000000142DD4660
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
void PopcornProcessBatckKeyModelInstanceRequests();   // 0x0000000143168BE0
void PopcornProcessPendingAnimationRequests(float, float);   // 0x0000000143168E20

// 0x0000000142DA0E70
void PumpInstances(PopcornManager* pArg1, void* pArg2, void* pArg3, float fArg4, float fArg5)
{
    Object_142DA0E70 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147A864A0, 1);
    PopcornProcessBatckKeyModelInstanceRequests();
    PopcornProcessPendingAnimationRequests(fArg4, fArg5);
    Object_142DA0E70_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000147A864C8, 1);
    Object_142DA0E70_2 tLocal3 = {};
    Object_142DA0E70_3 tLocal4;
    void* pLocal5 = sub_0000000142DD3D20(pArg3, &tLocal4, tLocal3.n00);
    Object_142DA0E70_4 tLocal6;
    Object_142DA0E70_5 tLocal7;
    tLocal7 = *(Object_142DA0E70_5*)sub_0000000142DD3F60(&tLocal6, &pArg3, &fArg5);
    sub_0000000142DCE2E0(pLocal5, *(Object_142DCE2E0_Arg2*)(&tLocal7));
    EndScope(&tLocal2);
    Object_142DA0E70_6 tLocal8;
    sub_000000014033A3B0(&tLocal8, g_0000000147A864F0, 1);
    Object_142DA0E70_7 tLocal9 = {};
    Object_142DA0E70_8 tLocal10;
    void* pLocal11 = sub_0000000142DD3D90(pArg3, &tLocal10, tLocal9.n00);
    void* pLocal12;
    void* pLocal13 = *(void**)sub_0000000142DD42C0(&pLocal12, &pArg3);
    sub_0000000142DCE600(pLocal11, pLocal13);
    EndScope(&tLocal8);
    Object_142DA0E70_9 tLocal14;
    sub_000000014033A3B0(&tLocal14, g_0000000147A86518, 1);
    Object_142DA0E70_10 tLocal15 = {};
    Object_142DA0E70_11 tLocal16;
    void* pLocal17 = sub_0000000142DD3E10(pArg3, &tLocal16, tLocal15.n00);
    void* pLocal18;
    void* pLocal19 = *(void**)sub_0000000142DD4660(&pLocal18, &pArg3);
    sub_0000000142DCE920(pLocal17, pLocal19);
    EndScope(&tLocal14);
    Object_142DA0E70_12 tLocal20;
    sub_000000014033A3B0(&tLocal20, g_0000000147A86648, 1);
    Object_142DA0E70_13 tLocal21 = {};
    Object_142DA0E70_14 tLocal22;
    void* pLocal23 = sub_0000000142DD3E80(pArg3, &tLocal22, tLocal21.n00);
    void* pLocal24;
    void* pLocal25 = *(void**)sub_0000000142DD4520(&pLocal24, &pArg3);
    sub_0000000142DCE6E0(pLocal23, pLocal25);
    EndScope(&tLocal20);
    Object_142DA0E70_15 tLocal26;
    sub_000000014033A3B0(&tLocal26, g_0000000147A86708, 1);
    sub_0000000141CF41E0(sub_0000000141B05FA0(sub_0000000142DE8E90(&pArg1->n08)));
    EndScope(&tLocal26);
    EndScope(&tLocal1);
}

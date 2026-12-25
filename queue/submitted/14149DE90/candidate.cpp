// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PhysicsManager;
struct Object_14149DE90;
struct Object_14149DE90_1;
struct Object_14149DE90_2;
struct Object_14149DE90_3;
struct Object_14149DE90_4;
struct Object_14149DE90_5;
struct Object_14149DE90_6;
struct Object_14149DE90_6
{
    void* _unk0x00[4];
};
struct Object_14149DE90_5
{
    unsigned char n00;                      // 0x00
};
struct Object_14149DE90_4
{
    void* _unk0x00[2];
};
struct Object_14149DE90_3
{
    void* _unk0x00[4];
};
struct Object_14149DE90_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14149DE90_1
{
    void* _unk0x00[2];
};
struct Object_14149DE90
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145F57F34;   // 0x0000000145F57F34
extern unsigned char g_0000000145F57F35;   // 0x0000000145F57F35
extern char g_0000000145F587F8[];   // 0x0000000145F587F8
extern char g_0000000145F58820[];   // 0x0000000145F58820
extern char g_0000000145F58848[];   // 0x0000000145F58848
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001414B5CA0(void*, unsigned char);   // 0x00000001414B5CA0
void sub_00000001414B65C0(void*, unsigned char);   // 0x00000001414B65C0
void* sub_00000001414BD330(void*, void*, unsigned char);   // 0x00000001414BD330
void* sub_00000001414BD7C0(void*, void*, unsigned char);   // 0x00000001414BD7C0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014149DE90
void WaitForSimulationJobs(D2PhysicsManager* pArg1)
{
    Object_14149DE90 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F587F8, 1);
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_14149DE90_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000145F58820, 1);
    Object_14149DE90_2 tLocal4 = {};
    Object_14149DE90_3 tLocal5;
    void* pLocal6 = sub_00000001414BD330(pLocal2, &tLocal5, g_0000000145F57F35);
    unsigned char nLocal7 = tLocal4.n00;
    sub_00000001414B65C0(pLocal6, nLocal7);
    sub_000000014033AAB0(&tLocal3);
    Object_14149DE90_4 tLocal8;
    sub_000000014033A3B0(&tLocal8, g_0000000145F58848, 1);
    Object_14149DE90_5 tLocal9 = {};
    Object_14149DE90_6 tLocal10;
    void* pLocal11 = sub_00000001414BD7C0(pLocal2, &tLocal10, g_0000000145F57F34);
    unsigned char nLocal12 = tLocal9.n00;
    sub_00000001414B5CA0(pLocal11, nLocal12);
    sub_000000014033AAB0(&tLocal8);
    sub_000000014033AAB0(&tLocal1);
}

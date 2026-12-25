// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039B760;
struct Object_14039B760_1;
struct Object_14039B760_2;
struct Object_14039B760_3;
struct Object_14039B760_4;
struct Object_14039B760_5;
struct Object_14039B760_6;
struct Object_14039B760_7;
struct Object_14039B760_8;
struct UNIT;
struct Object_14039B760_8
{
    void* _unk0x00[2];
};
struct Object_14039B760_7
{
    void* _unk0x00[2];
};
struct Object_14039B760_6
{
    void* _unk0x00[2];
};
struct Object_14039B760_5
{
    void* _unk0x00[2];
};
struct Object_14039B760_4
{
    void* _unk0x00[2];
};
struct Object_14039B760_3
{
    void* _unk0x00[2];
};
struct Object_14039B760_2
{
    void* _unk0x00[2];
};
struct Object_14039B760_1
{
    void* _unk0x00[2];
};
struct Object_14039B760
{
    void* _unk0x00[3];
};

extern char g_0000000145BD5BB8[];   // 0x0000000145BD5BB8
extern char g_0000000145BD5BE0[];   // 0x0000000145BD5BE0
extern char g_0000000145BD5C08[];   // 0x0000000145BD5C08
extern char g_0000000145BD5C30[];   // 0x0000000145BD5C30
extern char g_0000000145BD5C58[];   // 0x0000000145BD5C58
extern char g_0000000145BD5C80[];   // 0x0000000145BD5C80
extern char g_0000000145BD5CA8[];   // 0x0000000145BD5CA8
extern char g_0000000145BD5CD0[];   // 0x0000000145BD5CD0
extern char g_0000000145BD5CF8[];   // 0x0000000145BD5CF8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
void* sub_00000001403A1400(int);   // 0x00000001403A1400
void sub_00000001403A2370(void*, void*);   // 0x00000001403A2370
void sub_00000001403A2490(UNIT**);   // 0x00000001403A2490
void sub_00000001403A2590(void*);   // 0x00000001403A2590
void sub_00000001403A25A0(void*);   // 0x00000001403A25A0
void sub_000000014049B390(void*);   // 0x000000014049B390
void ProcessServerMissiles();   // 0x00000001404F1BE0
void sub_000000014061BFB0();   // 0x000000014061BFB0

// 0x000000014039B760
void UnitsProcessSimulation()
{
    Object_14039B760 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BD5BB8, 1);
    sub_000000014061BFB0();
    void* pLocal2 = nullptr;
    Object_14039B760_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000145BD5BE0, 1);
    pLocal2 = sub_00000001403A13D0(3);
    sub_00000001403A2370(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal3);
    Object_14039B760_2 tLocal4;
    sub_000000014033A3B0(&tLocal4, g_0000000145BD5C08, 1);
    pLocal2 = sub_00000001403A1400(3);
    sub_00000001403A2490((UNIT**)pLocal2);
    sub_000000014033AAB0(&tLocal4);
    Object_14039B760_3 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000145BD5C30, 1);
    pLocal2 = sub_00000001403A1400(2);
    sub_00000001403A2490((UNIT**)pLocal2);
    sub_000000014033AAB0(&tLocal5);
    Object_14039B760_4 tLocal6;
    sub_000000014033A3B0(&tLocal6, g_0000000145BD5C58, 1);
    pLocal2 = sub_00000001403A13D0(0);
    sub_00000001403A2370(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal6);
    Object_14039B760_5 tLocal7;
    sub_000000014033A3B0(&tLocal7, g_0000000145BD5C80, 1);
    pLocal2 = sub_00000001403A13D0(1);
    sub_00000001403A2370(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal7);
    Object_14039B760_6 tLocal8;
    sub_000000014033A3B0(&tLocal8, g_0000000145BD5CA8, 1);
    pLocal2 = sub_00000001403A13D0(2);
    sub_00000001403A2370(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal8);
    Object_14039B760_7 tLocal9;
    sub_000000014033A3B0(&tLocal9, g_0000000145BD5CD0, 1);
    pLocal2 = sub_00000001403A13D0(4);
    sub_00000001403A2370(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal9);
    Object_14039B760_8 tLocal10;
    sub_000000014033A3B0(&tLocal10, g_0000000145BD5CF8, 1);
    pLocal2 = sub_00000001403A1400(1);
    sub_00000001403A2490((UNIT**)pLocal2);
    sub_000000014033AAB0(&tLocal10);
    pLocal2 = sub_00000001403A1400(1);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A2590);
    pLocal2 = sub_00000001403A13D0(4);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A2590);
    pLocal2 = sub_00000001403A13D0(0);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A2590);
    pLocal2 = sub_00000001403A13D0(1);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A2590);
    pLocal2 = sub_00000001403A1400(1);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A25A0);
    pLocal2 = sub_00000001403A13D0(4);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A25A0);
    pLocal2 = sub_00000001403A13D0(0);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A25A0);
    ProcessServerMissiles();
    sub_000000014033AAB0(&tLocal1);
}

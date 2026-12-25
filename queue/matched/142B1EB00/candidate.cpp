// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B1EB00;
struct Object_142B1EB00_1;
struct Object_142B1EB00_2;
struct Object_142B1EB00_3;
struct Object_142B1EB00_4;
struct Object_142B1EB00_5;
struct Object_142B1EB00_6;
struct Object_142B1EB00_7;
struct ResourceManager;
struct Object_142B1EB00_7
{
    unsigned char n00;                      // 0x00
};
struct Object_142B1EB00_6
{
    char _unk0x00[0x8];
    Object_142B1EB00_5* p08;                // 0x08
};
struct Object_142B1EB00_5
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142B1EB00_4
{
    void* _unk0x00[3];
};
struct Object_142B1EB00_3
{
    void* _unk0x00[3];
};
struct Object_142B1EB00_2
{
    char _unk0x00;
};
struct Object_142B1EB00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x817];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x1F];
    unsigned char n838;                     // 0x838
    char _unk0x839[0x117];
    unsigned char n950;                     // 0x950
    char _unk0x951[0x117];
    unsigned char nA68;                     // 0xA68
    char _unk0xA69[0x1F];
    unsigned char nA88;                     // 0xA88
    char _unk0xA89[0x117];
    unsigned char nBA0;                     // 0xBA0
};
struct Object_142B1EB00
{
    void* _unk0x00[2];
};

extern char g_0000000147935DD0[];   // 0x0000000147935DD0
extern char g_000000014AFC3650[];   // 0x000000014AFC3650
extern char g_000000014AFC3660[];   // 0x000000014AFC3660
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B37490(void*, void*, void*, unsigned char);   // 0x0000000142B37490
void* sub_0000000142B37510(void*, void*, void*, unsigned char);   // 0x0000000142B37510
void* sub_0000000142B37590(void*, void*, void*, unsigned char);   // 0x0000000142B37590
void* sub_0000000142B37610(void*, void*, void*, unsigned char);   // 0x0000000142B37610
void* sub_0000000142B37690(void*, void*, void*, unsigned char);   // 0x0000000142B37690
void* sub_0000000142B37710(void*, void*, void*, unsigned char);   // 0x0000000142B37710
void* sub_0000000142B37790(void*, void*, void*, unsigned char);   // 0x0000000142B37790
bool sub_0000000142B3FC80(void*, void*);   // 0x0000000142B3FC80
void* sub_0000000142B40850(void*);   // 0x0000000142B40850
void* sub_0000000142B56DB0(void*);   // 0x0000000142B56DB0
void* sub_0000000142B56DF0(void*);   // 0x0000000142B56DF0
void* sub_0000000142B56E30(void*);   // 0x0000000142B56E30
void* sub_0000000142B56E70(void*);   // 0x0000000142B56E70
void* sub_0000000142B56EB0(void*);   // 0x0000000142B56EB0
void* sub_0000000142B56EF0(void*);   // 0x0000000142B56EF0
void* sub_0000000142B56F70(void*);   // 0x0000000142B56F70
void* sub_0000000142B57A10(void*, void*);   // 0x0000000142B57A10
void* sub_0000000142B58000(void*);   // 0x0000000142B58000
void* sub_0000000142B58060(void*);   // 0x0000000142B58060
void* sub_0000000142B580C0(void*);   // 0x0000000142B580C0
void* sub_0000000142B58120(void*);   // 0x0000000142B58120
void* sub_0000000142B58180(void*);   // 0x0000000142B58180
void* sub_0000000142B581E0(void*);   // 0x0000000142B581E0
void* sub_0000000142B582A0(void*);   // 0x0000000142B582A0
void* sub_0000000142B585F0(void*, void*, void*);   // 0x0000000142B585F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B1EB00
void WaitForAllChunkAssets(ResourceManager* pArg1)
{
    Object_142B1EB00 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147935DD0, 1);
    LogWrite((char const*)"ResourceManager", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp", 586, (char const*)"Blocking for all assets in manifest to finish loading. %s", pArg1);
    Object_142B1EB00_1* pLocal2 = nullptr;
    void* pLocal3;
    sub_0000000140A26B90(&pLocal3, g_000000014AFC3650);
    Object_142B1EB00_2 tLocal4 = {};
    int nLocal5 = sub_0000000140549820(&tLocal4, pArg1);
    Object_142B1EB00_3 tLocal6;
    sub_0000000142B585F0(g_000000014AFC3660, &tLocal6, &nLocal5);
    Object_142B1EB00_4 tLocal7;
    if (sub_0000000142B3FC80(&tLocal6, sub_0000000142B57A10(g_000000014AFC3660, &tLocal7)))
    {
        sub_0000000140A26BD0(&pLocal3);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    pLocal2 = (Object_142B1EB00_1*)(&((Object_142B1EB00_6*)sub_0000000142B40850(&tLocal6))->p08->nC0);
    sub_0000000140A26BD0(&pLocal3);
    Object_142B1EB00_7 tLocal8 = {};
    unsigned char nLocal9 = tLocal8.n00;
    unsigned char nLocal10 = nLocal9;
    void* pLocal11 = sub_0000000142B581E0(&pLocal2->n00);
    void* pLocal12 = sub_0000000142B56EF0(&pLocal2->n00);
    unsigned char nLocal13;
    sub_0000000142B37710(&nLocal13, pLocal12, pLocal11, nLocal10);
    unsigned char nLocal14 = tLocal8.n00;
    unsigned char nLocal15 = nLocal14;
    void* pLocal16 = sub_0000000142B582A0(&pLocal2->n818);
    void* pLocal17 = sub_0000000142B56F70(&pLocal2->n818);
    unsigned char nLocal18;
    sub_0000000142B37790(&nLocal18, pLocal17, pLocal16, nLocal15);
    unsigned char nLocal19 = tLocal8.n00;
    unsigned char nLocal20 = nLocal19;
    void* pLocal21 = sub_0000000142B580C0(&pLocal2->nA68);
    void* pLocal22 = sub_0000000142B56E30(&pLocal2->nA68);
    unsigned char nLocal23;
    sub_0000000142B37590(&nLocal23, pLocal22, pLocal21, nLocal20);
    unsigned char nLocal24 = tLocal8.n00;
    unsigned char nLocal25 = nLocal24;
    void* pLocal26 = sub_0000000142B58120(&pLocal2->n838);
    void* pLocal27 = sub_0000000142B56E70(&pLocal2->n838);
    unsigned char nLocal28;
    sub_0000000142B37610(&nLocal28, pLocal27, pLocal26, nLocal25);
    unsigned char nLocal29 = tLocal8.n00;
    unsigned char nLocal30 = nLocal29;
    void* pLocal31 = sub_0000000142B58180(&pLocal2->n950);
    void* pLocal32 = sub_0000000142B56EB0(&pLocal2->n950);
    unsigned char nLocal33;
    sub_0000000142B37690(&nLocal33, pLocal32, pLocal31, nLocal30);
    unsigned char nLocal34 = tLocal8.n00;
    unsigned char nLocal35 = nLocal34;
    void* pLocal36 = sub_0000000142B58000(&pLocal2->nBA0);
    void* pLocal37 = sub_0000000142B56DB0(&pLocal2->nBA0);
    unsigned char nLocal38;
    sub_0000000142B37490(&nLocal38, pLocal37, pLocal36, nLocal35);
    unsigned char nLocal39 = tLocal8.n00;
    unsigned char nLocal40 = nLocal39;
    void* pLocal41 = sub_0000000142B58060(&pLocal2->nA88);
    void* pLocal42 = sub_0000000142B56DF0(&pLocal2->nA88);
    unsigned char nLocal43;
    sub_0000000142B37510(&nLocal43, pLocal42, pLocal41, nLocal40);
    sub_000000014033AAB0(&tLocal1);
}

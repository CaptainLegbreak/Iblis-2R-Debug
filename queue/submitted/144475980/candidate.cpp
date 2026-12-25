// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144475980;
struct Object_144475980_1;
struct Object_144475980_2;
struct Object_144475980_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x40];
    int n50;                                // 0x50
};
struct Object_144475980_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x459F];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x18F];
    void* p2D540;                           // 0x2D540
    char _unk0x2D548[0x85820];
    unsigned char nB2D68;                   // 0xB2D68
};
struct Object_144475980
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17F];
    int n180;                               // 0x180
    int n184;                               // 0x184
    char _unk0x188[0x43BC];
    int n4544;                              // 0x4544
};

extern char g_0000000149CB7110[];   // 0x0000000149CB7110
extern char g_0000000149CB7130[];   // 0x0000000149CB7130
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001443A7820(void*, int, int, int, int, int, int, void*, void*, void*);   // 0x00000001443A7820
void* sub_00000001444CC9F0(int, int, int, int, int);   // 0x00000001444CC9F0

// 0x0000000144475980
void sub_0000000144475980(Object_144475980_1* pArg1)
{
    Object_144475980* pLocal1 = (Object_144475980*)(&pArg1->n28E10);
    Object_144475980_2* pLocal2 = (Object_144475980_2*)(&pArg1->n2D3B0);
    if (!pArg1->p2D540)
        pArg1->p2D540 = sub_00000001444CC9F0(pLocal2->n08, pLocal2->n0C, pLocal1->n180, pLocal1->n184, pLocal2->n50);
    if (!pArg1->p2D540)
        sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB7110);
    if (sub_00000001443A7820(&pArg1->nB2D68, pLocal2->n08, pLocal2->n0C, pLocal1->n180, pLocal1->n184, 160, pLocal1->n4544, nullptr, nullptr, nullptr))
        sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB7130);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImageBasedLighting;
struct Object_142FD60F0;
struct Object_142FD60F0_1;
struct Object_142FD60F0_2;
struct Object_142FD60F0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_142FD60F0_1
{
    char _unk0x00[0x120];
    void* p120;                             // 0x120
};
struct Object_142FD60F0
{
    void* _unk0x00[2];
};
struct ImageBasedLighting
{
    void* p00;                              // 0x00
};

extern char g_0000000147BA5540[];   // 0x0000000147BA5540
extern char g_0000000147BA6968[];   // 0x0000000147BA6968
extern void* g_000000014B024728;   // 0x000000014B024728
extern void* g_000000014B024730;   // 0x000000014B024730
extern char g_000000014B024738[];   // 0x000000014B024738
extern char g_000000014B0284D8[];   // 0x000000014B0284D8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void sub_0000000142EF65C0(void*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6A60(void*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF6B50(void*, int, int, void*, void*, void*, void*);   // 0x0000000142EF6B50
void sub_0000000142EF6F70(void*, void*);   // 0x0000000142EF6F70
int sub_0000000142FD67B0(void*);   // 0x0000000142FD67B0

// 0x0000000142FD60F0
void RenderSkybox(ImageBasedLighting* pArg1)
{
    Object_142FD60F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147BA6968, 1);
    void* pLocal2 = g_000000014B024728;
    int nLocal3 = 0;
    int nLocal4 = 0x480;
    void* pLocal5 = pArg1->p00;
    void* pLocal6 = ((Object_142FD60F0_1*)sub_0000000142B6F900(g_000000014B024738))->p120;
    sub_0000000142EF65C0(pLocal5, pLocal6);
    void* pLocal7 = pArg1->p00;
    sub_0000000142EF6A60(pLocal7, g_000000014B024730, 0, 144, 1);
    void* pLocal8 = pArg1->p00;
    sub_0000000142EF6B50(pLocal8, 0, 1, g_000000014B0284D8, &pLocal2, &nLocal3, &nLocal4);
    void* pLocal9 = pArg1->p00;
    Object_142FD60F0_2 tLocal10;
    tLocal10.n00 = sub_0000000142FD67B0(g_0000000147BA5540);
    tLocal10.n04 = 1;
    tLocal10.n08 = 0;
    tLocal10.n0C = 0;
    tLocal10.n10 = 0;
    sub_0000000142EF6F70(pLocal9, &tLocal10);
    sub_000000014033AAB0(&tLocal1);
}

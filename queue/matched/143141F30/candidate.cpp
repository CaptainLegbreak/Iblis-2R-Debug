// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Material;
struct Object_143141F30;
struct Owner_1409143E0;
struct Object_143141F30
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Material
{
    void Destroy();   // 0x000000014315E430
};

extern char g_000000014B02A0D0[];   // 0x000000014B02A0D0
extern void* g_000000014B02A338;   // 0x000000014B02A338
extern char g_000000014B02A340[];   // 0x000000014B02A340
extern void* g_000000014B031358;   // 0x000000014B031358
extern char g_000000014B031360[];   // 0x000000014B031360
extern void* g_000000014B032E98;   // 0x000000014B032E98
extern char g_000000014B032EA0[];   // 0x000000014B032EA0
extern void* g_000000014B033108;   // 0x000000014B033108
extern void* g_000000014B033110;   // 0x000000014B033110
extern void* g_000000014B033118;   // 0x000000014B033118
extern void* g_000000014B033120;   // 0x000000014B033120
extern void* g_000000014B033128;   // 0x000000014B033128
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB760(void*, void*);   // 0x00000001419EB760
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC01D0(void*, void*);   // 0x0000000142EC01D0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_00000001430D3800(Owner_1409143E0*);   // 0x00000001430D3800
void sub_0000000143147D90(void*);   // 0x0000000143147D90

// 0x0000000143141F30
void sub_0000000143141F30(Object_143141F30* pArg1)
{
    void* pLocal1 = &pArg1->n348;
    sub_0000000142EC00B0(pLocal1, g_000000014B033118);
    g_000000014B033118 = nullptr;
    void* pLocal2 = &pArg1->n348;
    sub_0000000142EC00B0(pLocal2, g_000000014B033128);
    g_000000014B033128 = nullptr;
    void* pLocal3 = &pArg1->n348;
    sub_0000000142EC01D0(pLocal3, g_000000014B033120);
    g_000000014B033120 = nullptr;
    ((Material*)g_000000014B031360)->Destroy();
    sub_00000001430D3800((Owner_1409143E0*)g_000000014B032EA0);
    void* pLocal4 = &pArg1->n348;
    sub_0000000142EC00B0(pLocal4, g_000000014B02A338);
    g_000000014B02A338 = nullptr;
    void* pLocal5 = &pArg1->n348;
    sub_0000000142EC03D0(pLocal5, g_000000014B032E98);
    g_000000014B032E98 = nullptr;
    void* pLocal6 = &pArg1->n348;
    sub_0000000142EC01D0(pLocal6, g_000000014B031358);
    g_000000014B031358 = nullptr;
    void* pLocal7 = &pArg1->n348;
    sub_0000000142EC00B0(pLocal7, g_000000014B033110);
    g_000000014B033110 = nullptr;
    void* pLocal8 = &pArg1->n348;
    sub_0000000142EC00B0(pLocal8, g_000000014B033108);
    g_000000014B033108 = nullptr;
    sub_00000001430D3800((Owner_1409143E0*)g_000000014B02A0D0);
    sub_0000000143147D90(g_000000014B02A340);
    void* pLocal9 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal9, (void*)"SetGrassEnabled");
}

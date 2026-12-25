// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D571B0;
struct TerrainSystem;
struct Object_142D571B0
{
    void* _unk0x00[3];
};
struct TerrainSystem
{
    void* p00;                              // 0x00
};

extern char g_00000001479CF320[];   // 0x00000001479CF320
extern char g_000000014AFCD9C0[];   // 0x000000014AFCD9C0
extern char g_000000014AFD0870[];   // 0x000000014AFD0870
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000142D571B0
void Transition(TerrainSystem* pArg1, unsigned char nArg2)
{
    Object_142D571B0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479CF320, 1);
    void* pLocal2 = pArg1->p00;
    sub_0000000142EF4E30(pLocal2, -1, (char const*)"Terrain Transition");
    sub_00000001430C1AF0(g_000000014AFD0870, pArg1, nArg2);
    sub_00000001430C1AF0(g_000000014AFCD9C0, pArg1, nArg2);
    sub_0000000142EF4D80(pArg1->p00);
    sub_000000014033AAB0(&tLocal1);
}

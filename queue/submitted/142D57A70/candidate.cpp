// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D57A70;
struct Object_142D57A70
{
    void* _unk0x00[3];
};

extern char g_00000001479CF088[];   // 0x00000001479CF088
extern char g_000000014AFCD9B0[];   // 0x000000014AFCD9B0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001414AFCB0(void*, void*);   // 0x00000001414AFCB0
void sub_00000001414C3BA0(void*);   // 0x00000001414C3BA0
bool sub_00000001416FDAC0(void*, void*);   // 0x00000001416FDAC0
void* sub_00000001416FDC10(void*, void*);   // 0x00000001416FDC10
void* sub_00000001416FDC60(void*, void*);   // 0x00000001416FDC60
void* sub_00000001416FDDE0(void*, void*);   // 0x00000001416FDDE0
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x0000000142D57A70
void WaitForAsyncTileTerrainJob()
{
    if (sub_00000001416FDAC0(g_000000014AFCD9B0, nullptr))
        return;
    Object_142D57A70 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479CF088, 1);
    void* pLocal2 = sub_0000000141974FF0();
    void* pLocal3;
    void* pLocal4 = &pLocal3;
    void* pLocal5 = sub_00000001416FDC10(pLocal4, g_000000014AFCD9B0);
    sub_00000001414AFCB0(pLocal2, pLocal5);
    sub_000000014033AAB0(&tLocal1);
    void* pLocal6;
    sub_00000001416FDC60(&pLocal6, nullptr);
    sub_00000001416FDDE0(g_000000014AFCD9B0, &pLocal6);
    sub_00000001414C3BA0(&pLocal6);
}

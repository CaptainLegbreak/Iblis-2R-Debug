// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14139D690;
struct UnitTranslationLayer;
struct Object_14139D690
{
    void* _unk0x00[3];
};
struct UnitTranslationLayer
{
    void UpdateSelectionHighlight();   // 0x0000000141140360
    void UpdateWeapons();   // 0x0000000141140460
    void UpdateUnitTerrainLayerIndexCache();   // 0x0000000141140F90
    void UpdateFootprintVfxEntities();   // 0x0000000141141330
};

extern char g_0000000145E6E9B8[];   // 0x0000000145E6E9B8
extern char g_0000000145E6EB50[];   // 0x0000000145E6EB50
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001413A0370(void*);   // 0x00000001413A0370

// 0x000000014139D690
bool sub_000000014139D690(UnitTranslationLayer** pArg1, unsigned char nArg2)
{
    Object_14139D690 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E6EB50, 1);
    (*pArg1)->UpdateSelectionHighlight();
    (*pArg1)->UpdateWeapons();
    (*pArg1)->UpdateUnitTerrainLayerIndexCache();
    (*pArg1)->UpdateFootprintVfxEntities();
    sub_00000001413A0370(g_0000000145E6E9B8);
    bool bLocal2 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal2;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LevelTranslationLayer;
struct Object_14033A3B0;
struct Object_1410A64A0_1;
struct Object_1410A6CF0_1;
struct Object_1410AB3A0_5;
struct Object_1410AB930;
struct Object_1410AC670;
struct Object_1410AC670_1;
struct Object_1410AC7C0;
struct Object_1410AC920;
struct Object_1410ACAA0;
struct Object_1410BCF10;
struct Object_14109E600;
struct Object_14109E600_1;
struct Object_14109E600_2;
struct Object_14109E600_3;
struct Object_14109E600_4;
struct Object_14109E600_4;
struct Object_14109E600_6;
struct Object_14109E600_4;
struct Object_14109E600_8;
struct Object_14109E600_9;
struct Object_14109E600_4;
struct Object_14109E600_11;
struct Object_14109E600_4;
struct Object_14109E600_13;
struct Object_14109E600_4;
struct Object_14109E600_4;
struct Object_14109E600
{
    void* _unk0x00[2];
};
struct Object_14109E600_1
{
    char _unk0x00[0x1DE8];
    void* p1DE8;                        // 0x1DE8
    char _unk0x1DF0[0x44];
    int n1E34;                          // 0x1E34
};
struct Object_14109E600_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x21F];
};
struct Object_14109E600_3
{
    void* _unk0x00[2];
};
struct Object_14109E600_4
{
    void* _unk0x00[2];
};
struct Object_14109E600_6
{
    void* _unk0x00[2];
};
struct Object_14109E600_8
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14109E600_9
{
    void* _unk0x00[2];
};
struct Object_14109E600_11
{
    void* _unk0x00[2];
};
struct Object_14109E600_13
{
    void* _unk0x00[2];
};

extern char g_0000000145E12E08[];   // 0x0000000145E12E08
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001406BFE40(void*, void*);   // 0x00000001406BFE40
void sub_00000001410A58C0(LevelTranslationLayer*);   // 0x00000001410A58C0
void PrefetchRoomSet(Object_1410A64A0_1*, void*);   // 0x00000001410A64A0
void PrefetchRoomBiomes(LevelTranslationLayer*, void*);   // 0x00000001410A67C0
void FindRoomsVisibleToRoomSet(LevelTranslationLayer*, void*, void*);   // 0x00000001410A6AC0
void sub_00000001410A6CF0(Object_1410A6CF0_1*);   // 0x00000001410A6CF0
void UpdateSpecialTiles(Object_1410AB3A0_5*, void*);   // 0x00000001410AB3A0
void sub_00000001410AB930(Object_1410AB930*);   // 0x00000001410AB930
void UpdateTransparentWalls(LevelTranslationLayer*);   // 0x00000001410ABF10
void sub_00000001410AC070(void*, void*);   // 0x00000001410AC070
void sub_00000001410AC670(Object_1410AC670*, Object_1410AC670_1*);   // 0x00000001410AC670
void sub_00000001410AC740(void*);   // 0x00000001410AC740
void sub_00000001410AC7C0(Object_1410AC7C0*);   // 0x00000001410AC7C0
void sub_00000001410AC920(Object_1410AC920*);   // 0x00000001410AC920
void sub_00000001410ACAA0(Object_1410ACAA0*);   // 0x00000001410ACAA0
void sub_00000001410B1FC0();   // 0x00000001410B1FC0
void* sub_00000001410BCF10(Object_1410BCF10*, void*);   // 0x00000001410BCF10
void* sub_00000001410C4320(void*, void*);   // 0x00000001410C4320
void sub_0000000141104800(void*);   // 0x0000000141104800
void sub_000000014110AB90(void*);   // 0x000000014110AB90
struct LevelTranslationLayer
{
    static void ProcessVisibleRoomSet(void*, void*);   // 0x00000001410A59A0
    static void ProcessModelVisibility(void*);   // 0x00000001410A7450
    static void UpdateTerrainTiles(void*, void*, unsigned char);   // 0x00000001410AAED0
    static void SimulationTick(Object_14109E600_1*);
};

// 0x000000014109E600
void LevelTranslationLayer::SimulationTick(Object_14109E600_1* pArg1)
{
    Object_14109E600 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E12E08, 1);
    sub_00000001410A58C0((LevelTranslationLayer*)pArg1);
    Object_14109E600_8* pLocal2 = (Object_14109E600_8*)UnitGetCenterRoom();
    if (!pLocal2)
    {
        pArg1->p1DE8 = 0;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_14109E600_2 tLocal3;
    sub_0000000141104800(&tLocal3.n10);
    sub_00000001406BFE40(&tLocal3.n10, &pLocal2);
    FindRoomsVisibleToRoomSet((LevelTranslationLayer*)pArg1, pLocal2, &tLocal3.n10);
    Object_14109E600_3 tLocal5;
    void* pLocal4 = &tLocal5;
    Object_14109E600_4 tLocal6;
    tLocal6 = *(Object_14109E600_4*)sub_00000001410C4320(pLocal4, &tLocal3.n10);
    LevelTranslationLayer::ProcessVisibleRoomSet(pArg1, &tLocal6);
    Object_14109E600_6 tLocal8;
    void* pLocal7 = &tLocal8;
    Object_14109E600_4 tLocal9;
    tLocal9 = *(Object_14109E600_4*)sub_00000001410C4320(pLocal7, &tLocal3.n10);
    sub_00000001410AC070(pArg1, &tLocal9);
    sub_00000001410AC670((Object_1410AC670*)pArg1, (Object_1410AC670_1*)pLocal2->p18);
    Object_14109E600_9 tLocal11;
    void* pLocal10 = &tLocal11;
    Object_14109E600_4 tLocal12;
    tLocal12 = *(Object_14109E600_4*)sub_00000001410BCF10((Object_1410BCF10*)pLocal10, &tLocal3.n10);
    LevelTranslationLayer::UpdateTerrainTiles(pArg1, &tLocal12, 0);
    Object_14109E600_11 tLocal14;
    void* pLocal13 = &tLocal14;
    Object_14109E600_4 tLocal15;
    tLocal15 = *(Object_14109E600_4*)sub_00000001410BCF10((Object_1410BCF10*)pLocal13, &tLocal3.n10);
    UpdateSpecialTiles((Object_1410AB3A0_5*)pArg1, &tLocal15);
    LevelTranslationLayer::ProcessModelVisibility(pArg1);
    int nLocal16 = 0;
    for (; nLocal16 < pArg1->n1E34; ++nLocal16)
    {
        FindRoomsVisibleToRoomSet((LevelTranslationLayer*)pArg1, pLocal2, &tLocal3.n10);
    }
    Object_14109E600_13 tLocal18;
    void* pLocal17 = &tLocal18;
    Object_14109E600_4 tLocal19;
    tLocal19 = *(Object_14109E600_4*)sub_00000001410BCF10((Object_1410BCF10*)pLocal17, &tLocal3.n10);
    PrefetchRoomSet((Object_1410A64A0_1*)pArg1, &tLocal19);
    FindRoomsVisibleToRoomSet((LevelTranslationLayer*)pArg1, pLocal2, &tLocal3.n10);
    void* pLocal20 = &tLocal3;
    Object_14109E600_4 tLocal21;
    tLocal21 = *(Object_14109E600_4*)sub_00000001410BCF10((Object_1410BCF10*)pLocal20, &tLocal3.n10);
    PrefetchRoomBiomes((LevelTranslationLayer*)pArg1, &tLocal21);
    sub_00000001410A6CF0((Object_1410A6CF0_1*)pArg1);
    sub_00000001410AB930((Object_1410AB930*)pArg1);
    UpdateTransparentWalls((LevelTranslationLayer*)pArg1);
    sub_00000001410AC740(pArg1);
    sub_00000001410B1FC0();
    sub_00000001410AC7C0((Object_1410AC7C0*)pArg1);
    sub_00000001410AC920((Object_1410AC920*)pArg1);
    sub_00000001410ACAA0((Object_1410ACAA0*)pArg1);
    sub_000000014110AB90(&tLocal3.n10);
    sub_000000014033AAB0(&tLocal1);
}

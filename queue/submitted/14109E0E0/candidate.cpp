// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record14005F300Strc;
struct Object_140B4B750;
struct Object_14109E0E0;
struct Object_14109E0E0
{
    char _unk0x00[0x1E08];
    void* p1E08;                            // 0x1E08
    void* p1E10;                            // 0x1E10
    void* p1E18;                            // 0x1E18
    void* p1E20;                            // 0x1E20
};

extern char g_000000014AA4C740[];   // 0x000000014AA4C740
void** sub_0000000140390BF0(D2Record14005F300Strc*);   // 0x0000000140390BF0
void* sub_00000001409AC360(void*);   // 0x00000001409AC360
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void* sub_0000000140B4B750(Object_140B4B750*);   // 0x0000000140B4B750
void* sub_0000000140B79D60(void*);   // 0x0000000140B79D60
void* sub_0000000140B95F40(void*, void*);   // 0x0000000140B95F40
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_000000014111A5F0(void*, void*);   // 0x000000014111A5F0
void* sub_000000014111A690(void*, void*);   // 0x000000014111A690
void* sub_000000014111A730(void*, void*);   // 0x000000014111A730
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB760(void*, void*);   // 0x00000001419EB760

// 0x000000014109E0E0
void sub_000000014109E0E0(Object_14109E0E0* pArg1)
{
    void* pLocal1;
    sub_0000000141104E90(&pLocal1, nullptr);
    sub_00000001410682E0(g_000000014AA4C740, &pLocal1);
    sub_0000000141066900(&pLocal1);
    if (pArg1->p1E08)
    {
        void* pLocal2 = sub_0000000140390BF0((D2Record14005F300Strc*)sub_0000000140A2E750());
        void* pLocal3 = pArg1->p1E08;
        sub_000000014111A690(pLocal2, pLocal3);
    }
    if (pArg1->p1E10)
    {
        void* pLocal4 = sub_00000001409AC360(sub_0000000140A2E750());
        void* pLocal5 = pArg1->p1E10;
        sub_000000014111A5F0(pLocal4, pLocal5);
    }
    if (pArg1->p1E18)
    {
        void* pLocal6 = sub_0000000140B79D60(sub_0000000140A2E750());
        void* pLocal7 = pArg1->p1E18;
        sub_0000000140B95F40(pLocal6, pLocal7);
    }
    if (pArg1->p1E20)
    {
        void* pLocal8 = sub_0000000140B4B750((Object_140B4B750*)sub_0000000140A2E750());
        void* pLocal9 = pArg1->p1E20;
        sub_000000014111A730(pLocal8, pLocal9);
    }
    void* pLocal10 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal10, (void*)"UpdateFloorMask");
    void* pLocal11 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal11, (void*)"UpdateWallMask");
    void* pLocal12 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal12, (void*)"UpdateBiomeOverride");
    void* pLocal13 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal13, (void*)"UpdateFloorMaskVariant");
    void* pLocal14 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal14, (void*)"UpdateWallMaskVariant");
    void* pLocal15 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal15, (void*)"RemoveFloorMask");
    void* pLocal16 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal16, (void*)"RemoveWallMask");
    void* pLocal17 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal17, (void*)"RemoveBiomeOverride");
    void* pLocal18 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal18, (void*)"RemoveFloorMaskVariant");
    void* pLocal19 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal19, (void*)"RemoveWallMaskVariant");
    void* pLocal20 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal20, (void*)"HighlightFloorMask");
    void* pLocal21 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal21, (void*)"HighlightWallMask");
    void* pLocal22 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal22, (void*)"HighlightBiomeTile");
    void* pLocal23 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal23, (void*)"UpdateTileFilter");
    void* pLocal24 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal24, (void*)"DrawFloorTiles");
    void* pLocal25 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal25, (void*)"DrawWallTiles");
    void* pLocal26 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal26, (void*)"DrawBiomeTiles");
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Item_140528E70;
struct Object_1411419D0;
struct Object_1411419D0_1;
struct Object_1413E3FB0_1;
struct Object_1413E7D40_1;
struct UnitTranslationLayer;
struct Object_1411419D0_1
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
    int n94;                                // 0x94
};
struct Object_1411419D0
{
    void* _unk0x00[2];
};
struct UnitTranslationLayer
{
    char _unk0x00[0x2D58];
    unsigned char n2D58;                    // 0x2D58
};

extern char g_0000000145E6DC70[];   // 0x0000000145E6DC70
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* UnitGetCenterRoom();   // 0x000000014039E720
void* sub_000000014126FDA0(Item_140528E70*, Item_140528E70*, void*);   // 0x000000014126FDA0
void* sub_00000001412A1AF0(void*, void*, void*);   // 0x00000001412A1AF0
void* sub_00000001413D70E0(void*);   // 0x00000001413D70E0
void* sub_00000001413E3FB0(Object_1413E3FB0_1*);   // 0x00000001413E3FB0
void* sub_00000001413E7D40(Object_1413E7D40_1*, void*, void*);   // 0x00000001413E7D40
void* sub_00000001414003C0(void*);   // 0x00000001414003C0

// 0x00000001411419D0
void CleanupDeadUnitVFX(UnitTranslationLayer* pArg1)
{
    Object_1411419D0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6DC70, 1);
    if (sub_00000001414003C0(&pArg1->n2D58) > nullptr)
    {
        Object_1411419D0_1* pLocal2 = (Object_1411419D0_1*)UnitGetCenterRoom();
        if (pLocal2)
        {
            int nLocal3 = pLocal2->n90;
            int nLocal4 = pLocal2->n94;
            Object_1413E7D40_1* pLocal5 = (Object_1413E7D40_1*)(&pArg1->n2D58);
            void* pLocal6 = sub_00000001413E3FB0((Object_1413E3FB0_1*)(&pArg1->n2D58));
            void* pLocal7;
            void* pLocal8 = *(void**)sub_00000001412A1AF0(&pLocal7, &nLocal3, &nLocal4);
            void* pLocal9 = pLocal8;
            Item_140528E70* pLocal10 = (Item_140528E70*)sub_00000001413E3FB0((Object_1413E3FB0_1*)(&pArg1->n2D58));
            Item_140528E70* pLocal11 = (Item_140528E70*)sub_00000001413D70E0(&pArg1->n2D58);
            void* pLocal12 = sub_000000014126FDA0(pLocal11, pLocal10, pLocal9);
            sub_00000001413E7D40(pLocal5, pLocal12, pLocal6);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048E2F0;
struct Object_140716760;
struct ROOM;
struct UNIT;
struct Object_14048E2F0
{
    void* _unk0x00[3];
};
struct Object_140716760
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x34];
    int n48;                                // 0x48
};

extern char g_0000000145BF4858[];   // 0x0000000145BF4858
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern unsigned int g_0000000149D59E24;   // 0x0000000149D59E24
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140369110();   // 0x0000000140369110
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void dLightMapUpdate();   // 0x0000000140469450
int sub_000000014048E770(int*, int*);   // 0x000000014048E770
void sub_000000014048ECB0();   // 0x000000014048ECB0
void sub_000000014048EE20();   // 0x000000014048EE20
void sub_000000014048F120(void*);   // 0x000000014048F120
void sub_00000001404922F0();   // 0x00000001404922F0
void sub_00000001404924E0();   // 0x00000001404924E0
void dSceneTransitionDraw();   // 0x000000014065C7B0
void dFloorDraw(void*);   // 0x00000001407143F0
void dRoofDraw(void*);   // 0x0000000140714440
void sub_0000000140716760(Object_140716760*);   // 0x0000000140716760
void dWallPass(void*);   // 0x0000000140716820
void dShadowPass(void*);   // 0x00000001407169D0
void dInitWallDraw(unsigned char);   // 0x0000000140716BD0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void sub_00000001409D1370(void*, void*);   // 0x00000001409D1370
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F6BB0(void*);   // 0x00000001409F6BB0
int sub_00000001409F6D10(void*);   // 0x00000001409F6D10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001411356F0(int, int);   // 0x00000001411356F0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0

// 0x000000014048E2F0
void ViewDraw2(Object_140716760* pArg1)
{
    Object_14048E2F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BF4858, 1);
    Object_140716760* pLocal2 = pArg1;
    if (pLocal2->n0C == 0 && pLocal2->n10 == 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (sub_00000001416CC9D0())
    {
        UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
        int nLocal4 = sub_00000001409F6BB0(pLocal3);
        int nLocal5 = sub_00000001409F6D10(pLocal3);
        int nLocal6 = 0;
        int nLocal7 = 0;
        if (sub_000000014048E770(&nLocal6, &nLocal7))
        {
            nLocal6 <<= 16;
            nLocal7 <<= 16;
            sub_00000001409D1370(&nLocal6, &nLocal7);
            nLocal4 += nLocal6;
            nLocal5 += nLocal7;
        }
        sub_00000001411356F0(nLocal4, nLocal5);
    }
    unsigned int nLocal8 = sub_0000000140369110();
    if (nLocal8 > g_0000000149D59E24)
    {
        g_0000000149D59E24 = nLocal8;
        dLightMapUpdate();
    }
    UNIT* pLocal9 = UnitGetControl(sub_0000000140367E00());
    dInitWallDraw(UnitGetGameVersion((UNIT const*)pLocal9));
    ROOM* pLocal10 = UnitGetRoom(pLocal9);
    if (DUNGEON_GetLevelIdFromRoom(pLocal10) == 74)
        sub_000000014048EE20();
    if (DUNGEON_GetLevelIdFromRoom(pLocal10) == 120 || DUNGEON_GetLevelIdFromRoom(pLocal10) == 137)
        sub_000000014048F120(pLocal9);
    else
        sub_000000014048ECB0();
    if (pLocal2->n48 & gdwBitMasks[0])
        sub_0000000140716760(pArg1);
    dFloorDraw(pArg1);
    sub_00000001404924E0();
    if (pLocal2->n48 & gdwBitMasks[3])
        dShadowPass(pArg1);
    dWallPass(pArg1);
    if (pLocal2->n48 & gdwBitMasks[1])
        dRoofDraw(pArg1);
    sub_00000001404922F0();
    dSceneTransitionDraw();
    sub_000000014033AAB0(&tLocal1);
}

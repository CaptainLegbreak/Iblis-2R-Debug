// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140469850_1;
struct ROOM;
struct UNIT;
struct Object_14046BA30;
struct Object_14046BA30_1;
struct Object_14046BA30
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_14046BA30_1
{
    long long _unk0x00[48];
};

extern Object_140469850_1 g_0000000149D47080[];   // 0x0000000149D47080
extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x000000014046BA30
void DLIGHTMAP_ScanGridCollision()
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pLocal1);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = 0;
    for (; nLocal3 < 48; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 48; ++nLocal4)
        {
            pLocal2 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal2, g_0000000149D4B888 + nLocal4, g_0000000149D4B88C + nLocal3);
            if (!pLocal2)
            {
                pLocal2 = UnitGetRoom((UNIT*)pLocal1);
            }
            if (COLLISION_CheckMask((ROOM*)pLocal2, g_0000000149D4B888 + nLocal4, g_0000000149D4B88C + nLocal3, 34))
            {
                ((Object_14046BA30*)((Object_14046BA30_1*)g_0000000149D47080 + nLocal3))[nLocal4].n00 = 1;
            }
        }
    }
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;

extern int g_0000000149D5B940;   // 0x0000000149D5B940
extern int g_0000000149D5B944;   // 0x0000000149D5B944
extern float g_0000000149D5B950;   // 0x0000000149D5B950
extern int g_0000000149D5B9AC;   // 0x0000000149D5B9AC
extern int g_0000000149D5BA30[];   // 0x0000000149D5BA30
extern int g_0000000149D5BA40[];   // 0x0000000149D5BA40
extern int g_0000000149D5BA9C;   // 0x0000000149D5BA9C
extern int g_0000000149D5BAA0;   // 0x0000000149D5BAA0
bool sub_000000014036B570(int);   // 0x000000014036B570
void* UnitGetCenterRoom();   // 0x000000014039E720
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
int sub_0000000140493580();   // 0x0000000140493580
void sub_0000000140493850(int);   // 0x0000000140493850
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630

// 0x0000000140494040
void sub_0000000140494040(void* pArg1)
{
    int nLocal1 = sub_0000000140493580();
    int nLocal2 = 1;
    ROOM* pLocal3 = (ROOM*)UnitGetCenterRoom();
    if (pLocal3 && sub_000000014036B570(DUNGEON_GetLevelIdFromRoom(pLocal3)))
    {
        if (nLocal1 != 0)
        {
            sub_0000000140493850(0);
            return;
        }
    }
    else if (g_0000000149D5B9AC != 0 && nLocal1 != 2)
    {
        sub_0000000140493850(2);
        return;
    }
    if (g_0000000149D5BA9C == 0)
    {
        if (nLocal2 != 0)
            ++nLocal1;
        if (nLocal1 == 4)
            nLocal1 = 0;
        g_0000000149D5BAA0 = sub_0000000140491050(pArg1, g_0000000149D5BA30[nLocal1], g_0000000149D5BA40[nLocal1]);
        g_0000000149D5BA9C = g_0000000149D5BAA0;
        sub_0000000140493850(nLocal1);
    }
    --g_0000000149D5BA9C;
    if (nLocal1 == 1)
        g_0000000149D5B944 = (unsigned int)(g_0000000149D5B940 * (g_0000000149D5BAA0 - g_0000000149D5BA9C)) / g_0000000149D5BAA0;
    else if (nLocal1 == 3)
        g_0000000149D5B944 = (unsigned int)(g_0000000149D5B940 * g_0000000149D5BA9C) / g_0000000149D5BAA0;
    g_0000000149D5B950 = (float)g_0000000149D5B944 / 256.0f;
}

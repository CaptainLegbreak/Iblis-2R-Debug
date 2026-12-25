// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14057BEE0;
struct ROOM;
struct Object_14057BEE0
{
    void* _unk0x00[2];
};

extern char g_0000000145C37340[];   // 0x0000000145C37340
extern int g_0000000149967A00;   // 0x0000000149967A00
extern int g_0000000149967A04;   // 0x0000000149967A04
extern int g_0000000149DCCFB4;   // 0x0000000149DCCFB4
extern int g_0000000149DCCFB8;   // 0x0000000149DCCFB8
extern int g_0000000149DCCFE4;   // 0x0000000149DCCFE4
extern unsigned char g_0000000149DCCFE9;   // 0x0000000149DCCFE9
extern float g_0000000149DCCFEC;   // 0x0000000149DCCFEC
extern int g_0000000149DCCFF4;   // 0x0000000149DCCFF4
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014036B570(int);   // 0x000000014036B570
void* UnitGetCenterRoom();   // 0x000000014039E720
bool sub_0000000140404390();   // 0x0000000140404390
void sub_000000014057C860();   // 0x000000014057C860
void sub_000000014057C960();   // 0x000000014057C960
void* sub_000000014057CAE0();   // 0x000000014057CAE0
void sub_000000014057D090();   // 0x000000014057D090
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630

// 0x000000014057BEE0
void QuestUpdateFX(float fArg1)
{
    Object_14057BEE0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C37340, 1);
    if (g_0000000149DCCFB8 != 0)
        sub_000000014057CAE0();
    if (g_0000000149DCCFB4 == 0 && g_0000000149967A00 != -1)
    {
        ++g_0000000149967A00;
        if (g_0000000149967A00 >= 30)
        {
            g_0000000149DCCFB4 = 1;
            sub_000000014057D090();
        }
    }
    if (g_0000000149DCCFE4 != 0 && g_0000000149967A04 != -1)
    {
        ++g_0000000149967A04;
        if (g_0000000149967A04 >= 30)
        {
            g_0000000149DCCFE4 = 0;
            g_0000000149967A04 = -1;
        }
    }
    if (g_0000000149DCCFE9)
    {
        g_0000000149DCCFEC += fArg1;
        if (g_0000000149DCCFEC >= 1.4e+02f)
            g_0000000149DCCFE9 = 0;
    }
    ROOM* pLocal2 = (ROOM*)UnitGetCenterRoom();
    bool bLocal3 = false;
    if (pLocal2)
    {
        int nLocal4 = DUNGEON_GetLevelIdFromRoom(pLocal2);
        bLocal3 = sub_000000014036B570(nLocal4);
    }
    if (!sub_0000000140404390())
    {
        if (!bLocal3 && g_0000000149DCCFF4 != 0)
        {
            g_0000000149DCCFF4 = 0;
            if (!sub_0000000140404390())
                sub_000000014057C960();
        }
        else if (bLocal3 && g_0000000149DCCFF4 == 0)
        {
            g_0000000149DCCFF4 = 1;
            if (!sub_0000000140404390())
                sub_000000014057C860();
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

extern int g_000000014B7AF1B0;   // 0x000000014B7AF1B0
extern int g_000000014B7AF1B4;   // 0x000000014B7AF1B4
extern void* g_000000014B7AF1B8;   // 0x000000014B7AF1B8
extern unsigned char g_000000014B7AF1C4;   // 0x000000014B7AF1C4
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143E913E0();   // 0x0000000143E913E0
void sub_0000000143E91410();   // 0x0000000143E91410

// 0x0000000143E91200
bool sub_0000000143E91200()
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal1)
    {
        if (g_000000014B7AF1B4)
        {
            sub_0000000143E91410();
            g_000000014B7AF1B0 = g_000000014B7AF1B4;
            g_000000014B7AF1B4 = 0;
            sub_0000000143E913E0();
        }
        return false;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pLocal1);
    if (!pLocal2)
    {
        LogWrite("controlRoom", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\Events\\SubmitPresence.cpp", 97, "Failed to get current room from player unit on area change");
        return false;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
    unsigned char nLocal4 = nLocal3 && g_000000014B7AF1B4 ? false : true;
    unsigned char nLocal5 = nLocal3 != g_000000014B7AF1B4 ? true : false;
    if (nLocal5)
    {
        sub_0000000143E91410();
        g_000000014B7AF1B0 = g_000000014B7AF1B4;
        g_000000014B7AF1B4 = nLocal3;
        sub_0000000143E913E0();
        g_000000014B7AF1C4 = 1;
    }
    if (g_000000014B7AF1C4)
    {
        void* pLocal6;
        sub_00000001403EF270(&pLocal6);
        void* pLocal9;
        void* pLocal8;
        void* pLocal7 = sub_0000000140828B00(sub_0000000140E95480(&pLocal8, sub_00000001404ED0E0(&pLocal9, &pLocal6, &g_000000014B7AF1B8)));
        unsigned char nLocal10 = pLocal7 > (void*)30 ? true : false;
        if (nLocal10)
        {
            g_000000014B7AF1C4 = 0;
        }
        return nLocal10 && !nLocal4;
    }
    return false;
}

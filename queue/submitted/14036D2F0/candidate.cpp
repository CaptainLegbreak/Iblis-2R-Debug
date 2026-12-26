// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_14033A3B0;
struct Object_14048DE90;
struct Object_14048E240;
struct Object_14051DE20;
struct Object_140716760;
struct ROOM;
struct UNIT;
struct Object_14036D2F0;
struct Object_14036D2F0_1;
struct Object_14036D2F0
{
    void* _unk0x00[2];
};
struct Object_14036D2F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_0000000145BCF1B0[];   // 0x0000000145BCF1B0
extern int g_0000000149947F74;   // 0x0000000149947F74
extern int g_0000000149947F78;   // 0x0000000149947F78
extern int g_0000000149D2BA90;   // 0x0000000149D2BA90
extern int g_0000000149D2BA94;   // 0x0000000149D2BA94
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern unsigned char g_0000000149D2BAB9;   // 0x0000000149D2BAB9
extern unsigned char g_0000000149D2BABA;   // 0x0000000149D2BABA
extern int g_0000000149D2BAC0;   // 0x0000000149D2BAC0
extern int g_0000000149D2BAC4;   // 0x0000000149D2BAC4
extern int g_0000000149D2BAC8;   // 0x0000000149D2BAC8
extern int g_0000000149D2BAD0;   // 0x0000000149D2BAD0
extern int g_0000000149D2BAD4;   // 0x0000000149D2BAD4
extern int g_0000000149D2BAD8;   // 0x0000000149D2BAD8
bool sub_0000000140336790();   // 0x0000000140336790
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036FAB0();   // 0x000000014036FAB0
void sub_000000014036FEA0();   // 0x000000014036FEA0
int sub_0000000140371BB0();   // 0x0000000140371BB0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void ConsoleUpdateAndDraw();   // 0x00000001403B8CA0
void sub_00000001403F3230();   // 0x00000001403F3230
int sub_00000001403F3300();   // 0x00000001403F3300
int sub_00000001403F3340();   // 0x00000001403F3340
void sub_00000001403F3350();   // 0x00000001403F3350
void sub_00000001403F3B00();   // 0x00000001403F3B00
void sub_00000001403F3BA0(ROOM*);   // 0x00000001403F3BA0
void sub_00000001403F4090();   // 0x00000001403F4090
void sub_00000001403F4100();   // 0x00000001403F4100
void sub_00000001403F43B0();   // 0x00000001403F43B0
void sub_00000001403F4490();   // 0x00000001403F4490
int sub_00000001403F5BA0();   // 0x00000001403F5BA0
void UIDraw(void*);   // 0x0000000140403220
void UICloseLoadScreen();   // 0x0000000140404190
bool sub_0000000140404390();   // 0x0000000140404390
void sub_000000014048DE90(Object_14048DE90*, int*, int*, int*, int*);   // 0x000000014048DE90
void sub_000000014048DFB0(void*, int, int);   // 0x000000014048DFB0
void sub_000000014048E240(Object_14048E240*, int);   // 0x000000014048E240
void ViewDraw2(Object_140716760*);   // 0x000000014048E2F0
void sub_000000014048E560(int*, int*);   // 0x000000014048E560
void sub_00000001404917B0();   // 0x00000001404917B0
void sub_0000000140492540();   // 0x0000000140492540
void sub_00000001404E6680();   // 0x00000001404E6680
void DrawUpdateFPS();   // 0x00000001404E9A30
void sub_00000001404EA410();   // 0x00000001404EA410
void DrawUpdatePingometer();   // 0x00000001404EACA0
void DrawUpdateFPSometer();   // 0x00000001404EB310
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051DE20(Object_14051DE20*, unsigned int, void*);   // 0x000000014051DE20
void CursorDraw();   // 0x0000000140536540
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void sub_0000000140A09F10(void*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140A09F10
int PrismStartDraw(int, unsigned char, unsigned char, unsigned char);   // 0x0000000140FFE8B0
void PrismEndDraw();   // 0x0000000140FFED90
void sub_0000000141000C00(int, int, int);   // 0x0000000141000C00
// iblis: differs the caller passes a whole int
void sub_0000000141003C90();   // 0x0000000141003C90
namespace UISystem { 
void Draw();   // 0x000000014158E180
}
void D2WinDrawAll();   // 0x00000001416CC760
void sub_00000001416D3F50();   // 0x00000001416D3F50
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
void sub_0000000143E32EA0();   // 0x0000000143E32EA0

// 0x000000014036D2F0
void sDrawGameScreen(int nArg1)
{
    Object_14036D2F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BCF1B0, 1);
    unsigned char nLocal2 = (unsigned char)sub_0000000140404390();
    UICloseLoadScreen();
    if (!nLocal2)
    {
        void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
        Object_14036D2F0_1 tLocal4;
        sub_000000014048DE90((Object_14048DE90*)g_0000000149D2BAB0, (int*)(&tLocal4), &tLocal4.n04, &tLocal4.n08, &tLocal4.n0C);
        int nLocal6 = (UNITS_GetClientCoordX((UNIT const*)pLocal3)) - (tLocal4.n08 - tLocal4.n00) / 2;
        int nLocal8 = (UNITS_GetClientCoordY((UNIT const*)pLocal3)) - (tLocal4.n0C - tLocal4.n04) / 2;
        sub_000000014048E560(&nLocal6, &nLocal8);
        if (g_0000000149947F74 != -1 || g_0000000149947F78 != -1)
        {
            g_0000000149D2BA90 = nLocal6 - g_0000000149947F74;
            g_0000000149D2BA94 = nLocal8 - g_0000000149947F78;
        }
        g_0000000149947F74 = nLocal6;
        g_0000000149947F78 = nLocal8;
        sub_000000014048DFB0(g_0000000149D2BAB0, nLocal6, nLocal8);
        sub_000000014048E240((Object_14048E240*)g_0000000149D2BAB0, 0);
        sub_00000001404917B0();
        unsigned char nLocal9;
        unsigned char nLocal10;
        unsigned char nLocal11;
        sub_0000000140A09F10(gpGlobal_007A0634, &nLocal9, &nLocal10, &nLocal11);
        sub_0000000141000C00((unsigned char)nLocal9, nLocal10, nLocal11);
        if (!PrismStartDraw(sub_0000000140371BB0(), 0, 0, 0))
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        sub_00000001416D3F50();
        sub_00000001403F3230();
        ViewDraw2((Object_140716760*)g_0000000149D2BAB0);
        if (g_0000000149D2BAB9)
        {
            if (sub_00000001403F3340())
            {
                sub_00000001403F43B0();
            }
            else
            {
                sub_00000001403F3BA0((ROOM*)UnitGetCenterRoom());
            }
        }
        sub_0000000140492540();
        if (sub_0000000140336790())
        {
            void* pLocal12 = sub_000000014051D4C0();
            void* pLocal13 = UnitGetCenterRoom();
            unsigned int nLocal14 = sub_0000000140367E00();
            sub_000000014051DE20((Object_14051DE20*)pLocal12, nLocal14, pLocal13);
        }
        sub_0000000141003C90();
        UIDraw(g_0000000149D2BAB0);
        D2WinDrawAll();
        if (g_0000000149D2BAB9)
        {
            if (sub_00000001403F3340())
            {
                sub_00000001416D4C10(20, 220, (void*)"Server Collision");
            }
            else
            {
                sub_00000001416D4C10(20, 220, (void*)"Client Collision");
            }
            switch (sub_00000001403F3300())
            {
            case 1:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_WALL");
                break;
            case 2:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_VISIBLE");
                break;
            case 4:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_MISSILE_BARRIER");
                break;
            case 8:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_NOPLAYER");
                break;
            case 16:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_PRESET");
                break;
            case 32:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_LIGHT");
                break;
            case 64:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_MISSILE");
                break;
            case 128:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_PLAYER");
                break;
            case 256:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_MONSTER");
                break;
            case 512:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_ITEM");
                break;
            case 1024:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_OBJECT");
                break;
            case 2048:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_DOOR");
                break;
            case 4096:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_NOPATH");
                break;
            case 8192:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_NOPATH_PET");
                break;
            case 32768:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_DEAD");
                break;
            case 65535:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_ANY");
                break;
            case 257:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_MONSTER_MISSILE");
                break;
            case 33152:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_BLOCKS_DOOR");
                break;
            case 15361:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_MONSTER_PATH");
                break;
            case 7177:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_PLAYER_PATH");
                break;
            case 16145:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_PLACEMENT");
                break;
            case 15873:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_SPAWN");
                break;
            case 2053:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_RADIAL_BARRIER");
                break;
            case 448:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_MISPLAYMOSTER");
                break;
            case 2052:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_PLAYER_FLYING");
            }
        }
        if (g_0000000149D2BAC4)
        {
            sub_00000001403F4100();
        }
        if (g_0000000149D2BAC8)
        {
            sub_00000001403F4090();
        }
        if (g_0000000149D2BAD4)
        {
            sub_00000001403F3350();
        }
        if (g_0000000149D2BABA)
        {
            sub_00000001403F4490();
        }
        if (g_0000000149D2BAC0)
        {
            sub_00000001416D4C10(20, 200, (void*)"Server");
        }
        if (g_0000000149D2BAD0)
        {
            sub_000000014036FAB0();
        }
        if (g_0000000149D2BAD8)
        {
            sub_000000014036FEA0();
        }
        if (sub_00000001403F5BA0())
        {
            sub_00000001416D4C10(20, 175, (void*)"Instant Replay");
        }
        sub_00000001404E6680();
        if (g_0000000149D2BAC4)
        {
            sub_00000001403F3B00();
        }
        UISystem::Draw();
        ConsoleUpdateAndDraw();
        if (!nArg1)
        {
            CursorDraw();
        }
        DrawUpdateFPS();
        sub_00000001404EA410();
        DrawUpdatePingometer();
        DrawUpdateFPSometer();
        PrismEndDraw();
        sub_0000000143E32EA0();
    }
    sub_000000014033AAB0(&tLocal1);
}

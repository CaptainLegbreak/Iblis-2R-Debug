// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct UNIT;
struct Object_140536540;
struct Object_140536540_1;
struct Object_140536540_2;
struct Object_140536540_3;
struct Object_140536540
{
    void* _unk0x00[3];
};
struct Object_140536540_1
{
    int _unk0x00;
    int n04;                            // 0x04
};
struct Object_140536540_2
{
    int n00;                            // 0x00
};
struct Object_140536540_3
{
    void* p00;                          // 0x00
};

extern char g_0000000145C24750[];   // 0x0000000145C24750
extern void* g_0000000149DC7280;   // 0x0000000149DC7280
extern char g_0000000149DC7284[];   // 0x0000000149DC7284
extern UNIT* g_0000000149DC7290;   // 0x0000000149DC7290
extern int g_0000000149DC7298;   // 0x0000000149DC7298
extern unsigned char g_0000000149DC7390;   // 0x0000000149DC7390
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140348800();   // 0x0000000140348800
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
bool sub_0000000140535FB0();   // 0x0000000140535FB0
void CursorDrawItem(void*);   // 0x0000000140536740
void CursorDrawIcon(void*);   // 0x0000000140536900
void CursorDrawHand(void*);   // 0x0000000140536A60
void CursorAnimate();   // 0x00000001405382F0
bool sub_000000014054C700();   // 0x000000014054C700
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_00000001436EDCA0(void*, unsigned char);   // 0x00000001436EDCA0

// 0x0000000140536540
void CursorDraw()
{
    Object_140536540 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C24750, 1);
    if (!sub_0000000140535FB0())
    {
        void* pLocal2 = sub_00000001416CC800();
        sub_00000001436EDCA0(pLocal2, 0);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (!g_0000000149DC7290 || UnitGetType(g_0000000149DC7290) != 4 || g_0000000149DC7298 == 5 || g_0000000149DC7298 == 6 || sub_000000014054C700())
    {
        Object_140536540_1 tLocal3;
        *(long long*)((char*)&tLocal3 + 0) = (long long)g_0000000149DC7280;
        void* pLocal4 = sub_0000000140348800();
        int nLocal5 = *(int*)((char*)&pLocal4 + 0) - 1;
        int nLocal6 = 0;
        *(int*)((char*)&tLocal3 + 0) = ((Object_140536540_2*)sub_0000000140352A80(&tLocal3, &nLocal6, &nLocal5))->n00;
        Object_140536540_3 tLocal7;
        tLocal7.p00 = sub_0000000140348800();
        int nLocal8 = *(int*)((char*)&tLocal7 + 4) - 1;
        int nLocal9 = 0;
        tLocal3.n04 = ((Object_140536540_2*)sub_0000000140352A80(&tLocal3.n04, &nLocal9, &nLocal8))->n00;
        switch (g_0000000149DC7298)
        {
        case 5:
        case 6:
            CursorDrawIcon((void*)(*(long long*)((char*)&tLocal3 + 0)));
            break;
        default:
            CursorDrawHand((void*)(*(long long*)((char*)&tLocal3 + 0)));
        }
    }
    else
    {
        CursorDrawItem(g_0000000149DC7280);
    }
    if (g_0000000149DC7390)
    {
        sub_0000000141002B60(*(int*)&g_0000000149DC7280, *(int*)g_0000000149DC7284 - 10, *(int*)&g_0000000149DC7280 + 1, *(int*)g_0000000149DC7284 + 10, 255, 5, 1);
        sub_0000000141002B60(*(int*)&g_0000000149DC7280 - 10, *(int*)g_0000000149DC7284, *(int*)&g_0000000149DC7280 + 10, *(int*)g_0000000149DC7284 + 1, 255, 5, 1);
    }
    CursorAnimate();
    sub_000000014033AAB0(&tLocal1);
}

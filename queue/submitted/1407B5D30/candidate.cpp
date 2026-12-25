// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct UNIT;

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* npc;   // 0x0000000149E8DDF0
extern int g_0000000149E8DDFC;   // 0x0000000149E8DDFC
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0

// 0x00000001407B5D30
void sub_00000001407B5D30(void* pArg1)
{
    sub_0000000140488F20(0, npc);
    int nLocal1 = g_0000000149E8DDFC;
    void* pLocal2 = player;
    int nLocal3 = 47;
    int nLocal5;
    int nLocal4 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal5), &nLocal3));
    UNITMODE_DoUnitAction(nLocal4, pLocal2, 1, nLocal1);
    sub_000000014036B9E0();
}

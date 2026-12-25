// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct UNIT;
struct Object_1407DE040;
struct Object_1407DE040
{
    int _unk0x00;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
};

extern UNIT* player;   // 0x0000000149E8DFC8
extern void* g_0000000149E8E0E0;   // 0x0000000149E8E0E0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0

// 0x00000001407DE040
void sub_00000001407DE040(void* pArg1)
{
    player = sub_000000014039CEC0(sub_0000000140367E00());
    Object_1407DE040 tLocal1;
    tLocal1.n04 = UnitGetGameX(player);
    tLocal1.n08 = UnitGetGameY(player);
    g_0000000149E8E0E0 = (void*)(*(long long*)((char*)&tLocal1 + 4));
    int nLocal2 = UnitGetGameY(player) + 10;
    int nLocal3 = UnitGetGameX(player);
    tLocal1.p10 = player;
    int nLocal4 = 1;
    int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal1), &nLocal4));
    UNITMODE_DoUnitAction(nLocal5, tLocal1.p10, nLocal3, nLocal2);
}

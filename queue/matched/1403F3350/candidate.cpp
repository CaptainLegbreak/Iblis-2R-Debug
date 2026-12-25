// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001403F45C0(void*, int);   // 0x00000001403F45C0
void sub_00000001403F46F0(void*, int);   // 0x00000001403F46F0
int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10

// 0x00000001403F3350
void sub_00000001403F3350()
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = UnitGetGameX((UNIT*)pLocal1);
    int nLocal3 = UnitGetGameY((UNIT*)pLocal1);
    void* pLocal4 = UnitGetRoom((UNIT*)pLocal1);
    int nLocal5 = sub_000000014090D6E0(pLocal4, nLocal2, nLocal3);
    sub_00000001416D4C10(10, 55, (void*)"Logical Room->%d", nLocal5);
    sub_00000001403F45C0(pLocal4, nLocal5);
    sub_00000001403F46F0(pLocal4, nLocal5);
}

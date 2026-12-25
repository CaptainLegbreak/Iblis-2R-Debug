// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0

// 0x000000014057D2C0
void sub_000000014057D2C0()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    UNIT* pLocal3 = (UNIT*)sub_0000000140AE5EE0(pLocal2, 2, 149);
    if (!pLocal3)
        return;
    int nLocal4 = UnitGetGameY(pLocal3);
    int nLocal5 = UnitGetGameX(pLocal3);
    void* pLocal6 = sub_000000014061BCA0(pLocal1, 350, nLocal5, nLocal4, 0, 1, -1, 0, 0);
    if (pLocal6)
        sub_0000000140AF23A0(pLocal6, UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 281));
}

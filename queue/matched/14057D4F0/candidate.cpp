// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140486770(int, int, int, unsigned int, int, int, int);   // 0x0000000140486770
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20

// 0x000000014057D4F0
void sub_000000014057D4F0()
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    ROOM* pLocal2 = nullptr;
    UNIT* pLocal3 = nullptr;
    void* pLocal4 = nullptr;
    if (!pLocal1)
        return;
    pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    pLocal3 = (UNIT*)sub_0000000140AE5EE0(pLocal2, 2, 376);
    if (!pLocal3)
        return;
    sub_0000000140486770(0x1251, 0, 350, 0, 0, 0, 0);
    sub_0000000140601530(35, pLocal3, 0, 0, 0);
    int nLocal5 = UNITS_GetXPosition(pLocal3);
    int nLocal6 = UNITS_GetYPosition(pLocal3);
    pLocal4 = sub_000000014061BCA0(pLocal1, 373, nLocal5, nLocal6, 0, 1, -1, 0, 0);
    if (pLocal4)
        sub_0000000140AF1B20(pLocal4, UNITS_GetUnitId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 350));
}

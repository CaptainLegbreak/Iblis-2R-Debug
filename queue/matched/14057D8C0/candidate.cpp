// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x000000014057D8C0
void sub_000000014057D8C0()
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    UNIT* pLocal2 = nullptr;
    ROOM* pLocal3 = nullptr;
    if (!pLocal1)
        return;
    pLocal3 = UnitGetRoom(pLocal1);
    if (!pLocal3)
        return;
    pLocal2 = (UNIT*)sub_0000000140AE5EE0(pLocal3, 1, 526);
    if (!pLocal2)
        return;
    int nLocal4 = UNITS_GetXPosition(pLocal2);
    int nLocal5 = UNITS_GetYPosition(pLocal2);
    sub_000000014061BCA0(pLocal1, 606, nLocal4, nLocal5, 0, 1, -1, 0, 0);
    sub_000000014061BCA0(pLocal1, 603, nLocal4, nLocal5, 0, 1, -1, 0, 0);
    sub_00000001409F4060(pLocal2, 1);
}

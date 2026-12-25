// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x000000014057D7D0
void sub_000000014057D7D0()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    UNIT* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    ROOM* pLocal4 = nullptr;
    if (!pLocal1)
        return;
    pLocal4 = UnitGetRoom(pLocal1);
    if (!pLocal4)
        return;
    pLocal2 = (UNIT*)sub_0000000140AE5EE0(pLocal4, 2, 460);
    if (!pLocal2)
        return;
    int nLocal5 = UnitGetGameY(pLocal2);
    int nLocal6 = UnitGetGameX(pLocal2);
    pLocal3 = sub_000000014061BCA0(pLocal1, 528, nLocal6, nLocal5, 0, 1, -1, 0, 0);
}

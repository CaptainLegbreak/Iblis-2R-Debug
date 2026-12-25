// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140486770(int, int, int, unsigned int, int, int, int);   // 0x0000000140486770
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014053D6B0(unsigned char, unsigned int, int);   // 0x000000014053D6B0
void sub_00000001405F1200(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
void sub_00000001405F13B0(void*, int, int, int, int);   // 0x00000001405F13B0
void sub_00000001405F23F0(UNIT*, int);   // 0x00000001405F23F0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x000000014057D0F0
void sub_000000014057D0F0()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    UNIT* pLocal3 = (UNIT*)sub_0000000140AE5EE0(pLocal2, 2, 152);
    if (!pLocal3)
        return;
    sub_0000000140486770(0x1252, 0, 725, 1, 0, 0, 0);
    int nLocal4 = UnitGetGameX(pLocal3);
    int nLocal5 = UnitGetGameY(pLocal3);
    UNIT* pLocal6 = (UNIT*)sub_000000014061BCA0(pLocal1, 338, nLocal4, nLocal5, 0, 1, -1, 0, 0);
    UNIT* pLocal7 = pLocal6;
    if (pLocal7)
    {
        sub_00000001405F1200(pLocal7, 0, 0, 40);
        sub_00000001405F1270(pLocal7, 0, 0, 512, 0);
        sub_00000001405F13B0(pLocal7, 0, 0, 70, 0);
        sub_00000001405F23F0(pLocal7, 1);
    }
    sub_000000014053BCA0(pLocal3, 181, 2, 0, 0, 0, 0);
    sub_000000014053D6B0(UnitGetGameVersion((UNIT const*)pLocal1), 211, 1);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
    char _unk0x60[0x5C];
    int nBC;                                // 0xBC
};

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void VIEW_StartTimedBox(int, int, int, int, int);   // 0x000000014057C130
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410

// 0x000000014057CD00
void sub_000000014057CD00()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    UNIT* pLocal3 = (UNIT*)sub_0000000140AE5EE0(pLocal2, 2, 17);
    if (!pLocal3)
        return;
    int nLocal4 = UnitGetGameX(pLocal3);
    int nLocal5 = UnitGetGameY(pLocal3);
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal1);
    void* pLocal7 = sub_000000014061BCA0(pLocal1, 288, nLocal4, nLocal5, 0, 1, -1, 0, 0);
    Record_1400C5F30* pLocal8 = sub_00000001403A81B0(nLocal6, 288);
    int nLocal9 = sub_0000000140AE7410(nLocal6, pLocal7, nullptr, pLocal8->nBC, 288, 1);
    int nLocal10 = nLocal9 - (pLocal8->an5C[0] << 1);
    VIEW_StartTimedBox(pLocal8->an5C[0], nLocal10, pLocal8->an5C[0], 4, 1);
}

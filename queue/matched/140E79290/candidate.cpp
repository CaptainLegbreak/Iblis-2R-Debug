// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemCreateStrc;
struct UNIT;
struct D2ItemCreateStrc
{
    char _unk0x00[0x10];
    void* ptGame;                       // 0x10
    int nItemLevel;                     // 0x18
    char _unk0x1C[0xA4];
    int dwFlags;                        // 0xC0
};

int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
int sub_00000001409DA400(unsigned char, int, int);   // 0x00000001409DA400
int sub_00000001409DA550(unsigned char, int);   // 0x00000001409DA550
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A47580(UNIT*);   // 0x0000000140A47580
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void sub_0000000140E79ED0(void*, int, int, int);   // 0x0000000140E79ED0
// iblis: differs this caller does not show the class behind the pointer
void ITEMS_AssignModernStaffMods(void*, void*, int, int, int, int);   // 0x0000000140E7A240
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E79290
void sub_0000000140E79290(UNIT* pArg1, D2ItemCreateStrc* pArg2)
{
    int nLocal1 = sub_0000000140A47580(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal1 >= 0 && nLocal1 < DataTablesGetNumPlayerClass(nLocal2))
    {
        int nSkillCount = sub_00000001409DA550(nLocal2, nLocal1);
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
        D2_ASSERT(nSkillCount > 0);
        if (nSkillCount <= 0)
            return;
        int nLocal3 = sub_00000001409DA400(nLocal2, nLocal1, 0);
        int nLocal4 = pArg2->nItemLevel;
        if (!sub_0000000140A4A770(pArg1))
        {
            sub_0000000140E79ED0(pArg1, nLocal4, nLocal3, nSkillCount);
            return;
        }
        int nLocal5 = pArg2->dwFlags & 0x20 ? pArg2->nItemLevel : 0;
        ITEMS_AssignModernStaffMods(pArg2->ptGame, pArg1, nLocal4, nLocal3, nSkillCount, nLocal5);
    }
}

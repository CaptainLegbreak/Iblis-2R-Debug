// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014039EC20(void*);   // 0x000000014039EC20
bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
void sub_00000001404F5610(void*);   // 0x00000001404F5610
void sub_00000001404F5690(void*);   // 0x00000001404F5690
void sub_0000000140650770(void*);   // 0x0000000140650770
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001404F5890
void sub_00000001404F5890(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    switch (nArg2)
    {
    case 6:
        if (nArg3 != 0 && UNITS_GetUnitMode((UNIT const*)pArg1) == 17)
        {
            sub_000000014049CD50(pArg1, 5);
            sub_000000014039EC20(pArg1);
        }
        break;
    case 0:
    case 2:
        sub_0000000140650770(pArg1);
        break;
    case 12:
        sub_00000001404F5610(sub_000000014039CEC0(sub_0000000140367E00()));
        if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            sub_00000001404F5690(pArg1);
            sub_0000000140650770(pArg1);
        }
    }
}

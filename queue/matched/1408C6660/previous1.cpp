// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(void*);   // 0x00000001403A8EA0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001408C6660
int sub_00000001408C6660(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg2;
    int nLocal2 = nArg3;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8E10(nLocal3, sub_00000001403A8EA0(pArg1)) == 267 && nLocal1 == 167)
    {
        sub_000000014053BCA0(pArg1, 85, 2, 0, 0, 0, 0);
        nLocal2 = 84;
    }
    return nLocal2;
}

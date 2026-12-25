// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_000000014053C230(void*, int, int);   // 0x000000014053C230
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140B2BD10(unsigned char, int);   // 0x0000000140B2BD10

// 0x000000014070D6C0
void sub_000000014070D6C0(UNIT* pArg1, int nArg2)
{
    if (nArg2 != -1)
    {
        int nLocal1 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
        for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
        {
            sub_000000014053C230(pArg1, 0, nArg2 + nLocal2);
        }
    }
}

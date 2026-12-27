// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_000000014036B240();   // 0x000000014036B240
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void* sub_000000014061BDA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0

// 0x0000000140694620
void* sub_0000000140694620(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!UNITS_GetUnitMode((UNIT const*)pArg1) && sub_00000001409FB8D0(pArg1, 4))
    {
        int nLocal1 = sub_000000014036B240();
        int nLocal2 = UNITS_GetYPosition(pArg1);
        int nLocal3 = UNITS_GetXPosition(pArg1);
        return sub_000000014061BDA0(pArg1, 42, nLocal3, nLocal2, 0, 1, nLocal1, 0, 0);
    }
}

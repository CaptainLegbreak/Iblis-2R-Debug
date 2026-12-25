// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F316B0;
struct UNIT;
struct Object_140F316B0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140EA3DD0(void*);   // 0x0000000140EA3DD0

// 0x0000000140F316B0
int sub_0000000140F316B0(Object_140F316B0* pArg1)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08) != 2)
        return 0;
    sub_0000000140EA3DD0(pArg1);
    return 1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x0000000140554BF0
bool sub_0000000140554BF0(void* pArg1)
{
    return UnitGetMode((UNIT const*)pArg1) == 1 && sub_0000000140A43D20((UNIT*)pArg1) == 255;
}

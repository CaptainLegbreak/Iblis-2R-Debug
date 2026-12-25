// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140923CC0;
struct Object_140923CC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140923BE0(unsigned char, UNIT*);   // 0x0000000140923BE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140923CC0
bool sub_0000000140923CC0(void* pArg1)
{
    if (ITEMSIsA((UNIT*)pArg1, 18))
    {
        return false;
    }
    Object_140923CC0* pLocal1 = (Object_140923CC0*)sub_0000000140923BE0(UnitGetGameVersion((UNIT const*)pArg1), (UNIT*)pArg1);
    if (!pLocal1 || pLocal1->n08)
    {
        return false;
    }
    return true;
}

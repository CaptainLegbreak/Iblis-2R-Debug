// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140BE3B90;
struct Object_140BE3B90
{
    int n00;                            // 0x00
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140BE3B90
void sub_0000000140BE3B90(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BE3B90* pLocal1 = (Object_140BE3B90*)pArg3;
    if (!UnitIsDead((UNIT*)pArg2))
    {
        ++pLocal1->n00;
    }
}

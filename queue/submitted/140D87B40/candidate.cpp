// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140D87B40;
struct Object_140D87B40
{
    int n00;                            // 0x00
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140D87B40
void sub_0000000140D87B40(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D87B40* pLocal1 = (Object_140D87B40*)pArg3;
    if (pArg2 && !UnitIsDead((UNIT*)pArg2))
    {
        ++pLocal1->n00;
    }
}

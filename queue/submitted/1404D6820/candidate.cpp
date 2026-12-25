// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140368D00();   // 0x0000000140368D00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x00000001404D6820
void sub_00000001404D6820()
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (sub_0000000140368D00() || (pLocal1 && UnitIsDead((UNIT*)pLocal1)))
    {
        return;
    }
    sub_0000000140403610(5, 0);
}

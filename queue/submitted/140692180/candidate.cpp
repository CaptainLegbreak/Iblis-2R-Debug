// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void MONSTER_RunUModCallbacks(void*, void*, int);   // 0x0000000140694930
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140692180
void sub_0000000140692180(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return;
    }
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    MONSTER_RunUModCallbacks(pArg1, pArg2, 4);
}

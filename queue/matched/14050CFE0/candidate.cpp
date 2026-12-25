// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Roster;
struct Unit_00000001400E7DA0;

int sub_000000014050E130(Roster*, int);   // 0x000000014050E130
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180

// 0x000000014050CFE0
bool sub_000000014050CFE0(int nArg1)
{
    void* pLocal1 = FindUnit(nArg1);
    if (pLocal1 && !sub_000000014050E130((Roster*)pLocal1, nArg1))
    {
        return true;
    }
    return false;
}

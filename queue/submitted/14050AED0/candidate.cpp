// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Roster;
struct Object_14050AED0;
struct Object_14050AED0
{
    char _unk0x00[0x148];
    void* p148;                         // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0

// 0x000000014050AED0
void* sub_000000014050AED0(void* pArg1)
{
    Object_14050AED0* pLocal1 = (Object_14050AED0*)pArg1;
    if (pLocal1)
    {
        return pLocal1->p148;
    }
    return sgptRosterList;
}

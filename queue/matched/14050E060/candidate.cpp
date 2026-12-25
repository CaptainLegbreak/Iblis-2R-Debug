// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Roster;
struct Object_14050E060;
struct Object_14050E060
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x34];
    int n80;                            // 0x80
    int n84;                            // 0x84
    char _unk0x88[0xC0];
    void* p148;                         // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0

// 0x000000014050E060
int sub_000000014050E060(int nArg1)
{
    Object_14050E060* pLocal1 = (Object_14050E060*)sgptRosterList;
    for (; pLocal1; pLocal1 = (Object_14050E060*)pLocal1->p148)
    {
        if (pLocal1->n80 == nArg1 || pLocal1->n84 == nArg1)
        {
            return pLocal1->n48;
        }
    }
    return -1;
}

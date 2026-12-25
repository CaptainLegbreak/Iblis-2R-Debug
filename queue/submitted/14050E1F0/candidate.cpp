// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Roster;
struct Object_14050E1F0;
struct Object_14050E1F0
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    char _unk0x48[0x100];
    void* p148;                         // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0

// 0x000000014050E1F0
void* sub_000000014050E1F0(void* pArg1)
{
    Object_14050E1F0* pLocal1 = (Object_14050E1F0*)sgptRosterList;
    while (pLocal1)
    {
        if (pLocal1->p40 == pArg1)
        {
            return pLocal1;
        }
        pLocal1 = (Object_14050E1F0*)pLocal1->p148;
    }
    return 0;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Roster;
struct Object_14050CF70;
struct Object_14050CF70
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0xFC];
    void* p148;                         // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0
void* UnitGetFromId(int, int);   // 0x000000014039C750

// 0x000000014050CF70
void sub_000000014050CF70(void* pArg1)
{
    Object_14050CF70* pLocal1 = (Object_14050CF70*)sgptRosterList;
    while (pLocal1)
    {
        void* pLocal2 = UnitGetFromId(pLocal1->n48, 0);
        if (pLocal2)
        {
            ((void (*)(void*))pArg1)(pLocal2);
        }
        pLocal1 = (Object_14050CF70*)pLocal1->p148;
    }
}

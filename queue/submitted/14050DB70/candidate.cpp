// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050DE90;
struct Object_14050E640;
struct Object_14063BAB0;
struct Roster;
struct Object_14050DB70;
struct Object_14050DB70_1;
struct Object_14050DB70
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
    char _unk0x78[0xD0];
    void* p148;                         // 0x148
};
struct Object_14050DB70_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

extern char g_0000000149D80760[];   // 0x0000000149D80760
extern Roster* sgptRosterList;   // 0x0000000149D808A0
extern Roster* g_0000000149D808A8;   // 0x0000000149D808A8
extern Object_14050DE90 g_0000000149D808C0[];   // 0x0000000149D808C0
void sub_000000014050E640(Object_14050E640*);   // 0x000000014050E640
void sub_0000000140510C10(void*, void*);   // 0x0000000140510C10
void sub_000000014063BAB0(Object_14063BAB0**);   // 0x000000014063BAB0

// 0x000000014050DB70
void sub_000000014050DB70()
{
    Object_14050DB70* pLocal1 = (Object_14050DB70*)sgptRosterList;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p148;
        sub_000000014063BAB0((Object_14063BAB0**)pLocal1->p70);
        pLocal1->p70 = 0;
        sub_000000014050E640((Object_14050E640*)pLocal1);
        sub_0000000140510C10(g_0000000149D80760, pLocal1);
        pLocal1 = (Object_14050DB70*)pLocal2;
    }
    sgptRosterList = 0;
    pLocal1 = (Object_14050DB70*)g_0000000149D808A8;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p148;
        sub_000000014063BAB0((Object_14063BAB0**)pLocal1->p70);
        pLocal1->p70 = 0;
        sub_000000014050E640((Object_14050E640*)pLocal1);
        sub_0000000140510C10(g_0000000149D80760, pLocal1);
        pLocal1 = (Object_14050DB70*)pLocal2;
    }
    g_0000000149D808A8 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        ((Object_14050DB70_1*)g_0000000149D808C0)[nLocal3].n00 = 0;
        ((Object_14050DB70_1*)g_0000000149D808C0)[nLocal3].n04 = 0;
        ((Object_14050DB70_1*)g_0000000149D808C0)[nLocal3].n08 = 0;
    }
}

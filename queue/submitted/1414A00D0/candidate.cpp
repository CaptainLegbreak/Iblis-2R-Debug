// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14149FC30;
struct Object_1414A00D0;
struct Object_1414A00D0_1;
struct Object_1414A00D0_2;
struct Object_1414A00D0
{
    void* _unk0x00[2];
};
struct Object_1414A00D0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
};
struct Object_1414A00D0_2
{
    int n00;                            // 0x00
};

extern void* g_0000000145F4A538;   // 0x0000000145F4A538
extern char g_0000000145F58CA8[];   // 0x0000000145F58CA8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_000000014149FC30(Object_14149FC30*, void*, void*, unsigned char);   // 0x000000014149FC30
bool sub_00000001414C4C10(void*, void*);   // 0x00000001414C4C10
bool sub_0000000141840700(void*);   // 0x0000000141840700
void* sub_0000000141840BB0(void*);   // 0x0000000141840BB0
void* sub_000000014186EA40(void*);   // 0x000000014186EA40

namespace D2PhysicsManager {
// 0x00000001414A00D0
int RayCastClosestEntity(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1414A00D0 tLocal2;
    tracy::ZoneScoped(&tLocal2, g_0000000145F58CA8, 1);
    int nLocal3 = sub_000000014066A710((void*)"");
    Object_1414A00D0_1 tLocal4;
    if (sub_000000014149FC30((Object_14149FC30*)pArg1, &tLocal4, pArg2, nArg3) && sub_0000000141840700(tLocal4.p30))
    {
        void* pLocal5 = sub_0000000141840BB0(tLocal4.p30);
        if (sub_00000001414C4C10(pLocal5, g_0000000145F4A538))
        {
            nLocal3 = ((Object_1414A00D0_2*)sub_000000014186EA40(pLocal5))->n00;
        }
    }
    int nLocal1 = nLocal3;
    sub_000000014033AAB0(&tLocal2);
    return nLocal1;
}
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414A01D0;
struct Object_1414A01D0_1;
struct Object_1414A01D0_2;
struct Object_1414A01D0
{
    void* _unk0x00[3];
};
struct Object_1414A01D0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
};
struct Object_1414A01D0_2
{
    int n00;                            // 0x00
};

extern void* g_0000000145F4A538;   // 0x0000000145F4A538
extern char g_0000000145F58CD0[];   // 0x0000000145F58CD0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
int sub_000000014033AAB0(void*);   // 0x000000014033AAB0
// iblis: differs the result is used here
int sub_000000014066A710(void*);   // 0x000000014066A710
namespace D2PhysicsManager { 
bool RayCastMouseClosest(void*, void*, void*, void*, unsigned char);   // 0x000000014149FCA0
}
bool sub_00000001414C4C10(void*, void*);   // 0x00000001414C4C10
bool sub_0000000141840700(void*);   // 0x0000000141840700
void* sub_0000000141840BB0(void*);   // 0x0000000141840BB0
void* sub_000000014186EA40(void*);   // 0x000000014186EA40

namespace D2PhysicsManager {
// 0x00000001414A01D0
int RayCastMouseClosestEntity(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_1414A01D0 tLocal2;
    tracy::ZoneScoped(&tLocal2, g_0000000145F58CD0, 1);
    int nLocal3 = sub_000000014066A710((void*)"");
    Object_1414A01D0_1 tLocal5;
    unsigned char nLocal4 = (unsigned char)D2PhysicsManager::RayCastMouseClosest(pArg1, &tLocal5, pArg2, pArg3, nArg4);
    if (nLocal4 && sub_0000000141840700(tLocal5.p30))
    {
        void* pLocal6 = sub_0000000141840BB0(tLocal5.p30);
        if (sub_00000001414C4C10(pLocal6, g_0000000145F4A538))
        {
            nLocal3 = ((Object_1414A01D0_2*)sub_000000014186EA40(pLocal6))->n00;
        }
    }
    int nLocal1 = nLocal3;
    sub_000000014033AAB0(&tLocal2);
    return nLocal1;
    return sub_000000014033AAB0(&tLocal2);
}
}

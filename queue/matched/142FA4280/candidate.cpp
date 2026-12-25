// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141133560;
struct Object_142FA4280;
struct Object_142FA4280_1;
struct Object_142FA4280_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_142FA4280
{
    char _unk0x00[0x198];
    int n198;                               // 0x198
};

void* sub_000000014105E880(void*, int);   // 0x000000014105E880
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
// iblis: differs this caller does not show the class behind the pointer
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142DD1400(void*, int);   // 0x0000000142DD1400

// 0x0000000142FA4280
void sub_0000000142FA4280(Object_142FA4280* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141133560((Object_141133560*)pLocal1, pArg1->n198))
    {
        Object_142FA4280_1* pLocal2 = (Object_142FA4280_1*)sub_000000014105E880(pLocal1, pArg1->n198);
        if (pLocal2)
        {
            pLocal2->n20 = 0;
            sub_0000000142DD1400(pLocal1, pArg1->n198);
        }
    }
}

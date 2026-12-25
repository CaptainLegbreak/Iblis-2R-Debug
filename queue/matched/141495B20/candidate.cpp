// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141495B20;
struct Object_142E8A940;
struct Object_141495B20
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};
struct Object_142E8A940
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
};

void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void sub_000000014109B230(void*, int);   // 0x000000014109B230
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142E8A940(Object_142E8A940*);   // 0x0000000142E8A940

// 0x0000000141495B20
void sub_0000000141495B20(Object_141495B20* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141133560(pLocal1, pArg1->n18))
    {
        Object_142E8A940* pLocal2 = (Object_142E8A940*)sub_000000014105E880(pLocal1, pArg1->n18);
        if (pLocal2)
        {
            if (pArg1->n1C)
            {
                pLocal2->n20 = 0;
                sub_000000014109B230(pLocal1, pArg1->n18);
                return;
            }
            if (pLocal2->p00)
                sub_0000000142E8A940(pLocal2);
        }
    }
}

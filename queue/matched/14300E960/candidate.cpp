// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300E960;
struct Object_14300E960
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void sub_000000014109B230(void*, int);   // 0x000000014109B230
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
// iblis: differs this caller does not show the class behind the pointer
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014300E960
void sub_000000014300E960(void* pArg1, Object_14300E960* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141133560(pLocal1, pArg2->n18))
        sub_000000014109B230(pLocal1, pArg2->n18);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
bool sub_00000001413AD950(void*);   // 0x00000001413AD950
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113BB70
unsigned char sub_000000014113BB70(void* pArg1, int nArg2, void* pArg3)
{
    if (!pArg3)
        return 0;
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal2 = sub_000000014105EC30(pLocal1, nArg2);
    if (pLocal2)
        return sub_00000001413AD950(pLocal2);
    return 0;
}

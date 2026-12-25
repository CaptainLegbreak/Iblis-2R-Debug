// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void sub_00000001411B27D0(void*, void*, void*);   // 0x00000001411B27D0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141155820
void sub_0000000141155820(int nArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void** pLocal2 = (void**)sub_000000014105E880(pLocal1, nArg1);
    if (pLocal2)
    {
        void* pLocal3 = *pLocal2;
        if (pLocal3)
            sub_00000001411B27D0(pLocal3, pArg2, pArg3);
    }
}

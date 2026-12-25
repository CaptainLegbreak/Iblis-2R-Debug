// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142C2E8F0(void*, int);   // 0x0000000142C2E8F0

// 0x0000000142BD15F0
void sub_0000000142BD15F0(void*** pArg1, int nArg2, void** pArg3)
{
    if (**pArg1 == *pArg3)
    {
        void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
        sub_0000000142C2E8F0(pLocal1, nArg2);
    }
}

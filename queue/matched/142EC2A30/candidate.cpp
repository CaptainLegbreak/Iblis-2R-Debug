// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142EC6530(void*);   // 0x0000000142EC6530
void sub_0000000142EC6560(void*);   // 0x0000000142EC6560
void* sub_0000000142ECA4D0(void*, void*);   // 0x0000000142ECA4D0

// 0x0000000142EC2A30
void sub_0000000142EC2A30(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    sub_0000000142EC6560(pLocal1);
    void* pLocal2;
    sub_0000000142EC6530(*(void**)sub_0000000142ECA4D0(&pLocal2, pArg1));
}

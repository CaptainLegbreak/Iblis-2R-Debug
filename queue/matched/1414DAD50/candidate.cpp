// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001414DB8E0(void*);   // 0x00000001414DB8E0
bool sub_00000001414DC8F0(void*, int);   // 0x00000001414DC8F0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001414DAD50
bool sub_00000001414DAD50(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal2 = sub_00000001414DB8E0(pArg1);
    return !sub_00000001414DC8F0(pLocal1, nLocal2);
}

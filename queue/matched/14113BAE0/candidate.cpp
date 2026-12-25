// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AA56C50[];   // 0x000000014AA56C50
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void sub_0000000141154B40(int, void*, float);   // 0x0000000141154B40
float sub_0000000141420D70(void*, void*, int);   // 0x0000000141420D70
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113BAE0
void sub_000000014113BAE0(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    if (!pArg3)
        return;
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141133560(pLocal1, nArg4))
    {
        float fLocal2 = sub_0000000141420D70(pArg3, pLocal1, nArg4);
        sub_0000000141154B40(nArg2, g_000000014AA56C50, fLocal2);
    }
}

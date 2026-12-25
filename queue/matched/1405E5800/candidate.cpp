// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E5800;
struct TargetingController;
struct Object_1405E5800
{
    void* _unk0x00[2];
};
struct TargetingController
{
    void* GetSelectedTargetForSkill(int);   // 0x00000001405E5080
};

extern char g_0000000145C3F848[];   // 0x0000000145C3F848
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_00000001404D1570(int);   // 0x00000001404D1570

// 0x00000001405E5800
void* GetLootTarget(TargetingController* pArg1)
{
    Object_1405E5800 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C3F848, 1);
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        int nLocal3 = sub_00000001404D1570(nLocal2);
        if (nLocal3 == 358)
        {
            void* pLocal4 = pArg1->GetSelectedTargetForSkill(358);
            sub_000000014033AAB0(&tLocal1);
            return pLocal4;
        }
        else if (nLocal3 == 370)
        {
            void* pLocal5 = pArg1->GetSelectedTargetForSkill(370);
            sub_000000014033AAB0(&tLocal1);
            return pLocal5;
        }
    }
    void* pLocal6 = nullptr;
    sub_000000014033AAB0(&tLocal1);
    return pLocal6;
}

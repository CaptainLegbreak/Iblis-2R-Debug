// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140520030;
struct TargetingController;

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_000000014051FFE0(void*, int);   // 0x000000014051FFE0
int sub_0000000140520030(Object_140520030*, unsigned int);   // 0x0000000140520030
void* GetSelectedTargetForSkill(TargetingController*, int);   // 0x00000001405E5080

// 0x00000001405E4FF0
void* sub_00000001405E4FF0(TargetingController* pArg1, int nArg2)
{
    if (sub_0000000140336790())
    {
        Object_140520030* pLocal1 = (Object_140520030*)sub_000000014051D4C0();
        if (sub_000000014051FFE0(pLocal1, nArg2) != -1 && sub_0000000140520030(pLocal1, nArg2) != -1)
            return GetSelectedTargetForSkill(pArg1, sub_0000000140520030(pLocal1, nArg2));
    }
    void* pLocal2 = sub_0000000140488E00(nArg2);
    return pLocal2;
}

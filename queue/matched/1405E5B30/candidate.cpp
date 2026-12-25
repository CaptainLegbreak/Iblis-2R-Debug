// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct TargetingController;
struct UNIT;
struct TargetingController
{
    void* GetInteractionTarget(int);   // 0x00000001405E5630
    int GetUnitTargetType(void*, void*);   // 0x00000001405E9E40
};

UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001404D1570(int);   // 0x00000001404D1570
int sub_0000000140533390();   // 0x0000000140533390

// 0x00000001405E5B30
unsigned char sub_00000001405E5B30(TargetingController* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->GetInteractionTarget(nArg2);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = UnitGetControl(nArg2);
    int nLocal3 = sub_00000001404D1570(sub_0000000140533390());
    int nLocal4 = pArg1->GetUnitTargetType(pLocal2, pLocal1);
    switch (nLocal4)
    {
    case 3:
        switch (nLocal3)
        {
        case 370:
            return 0;
        }
    }
    return 1;
}

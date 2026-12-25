// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ControllerManager;
struct TargetingController;
struct UNIT;

unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_0000000140520030(void*, int);   // 0x0000000140520030
int sub_00000001405200D0(ControllerManager*, unsigned int);   // 0x00000001405200D0
float sub_00000001405E6020(TargetingController*, UNIT*, UNIT*, int);   // 0x00000001405E6020
bool sub_00000001405EAA20(void*, void*, void*, float);   // 0x00000001405EAA20
float sub_00000001405EAAC0(void*, void*, void*);   // 0x00000001405EAAC0
float sub_00000001405EAB80(TargetingController*, UNIT*, UNIT*, int);   // 0x00000001405EAB80
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001405E73A0
bool sub_00000001405E73A0(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4)
{
    float fLocal1 = sub_00000001405E6020(pArg1, pArg2, pArg3, UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 850));
    if (fLocal1 == -1.0f)
    {
        ControllerManager* pLocal2 = (ControllerManager*)sub_000000014051D4C0();
        unsigned int nLocal3 = sub_000000014039CF70(pArg2);
        if (sub_00000001405200D0(pLocal2, nLocal3) == 3)
        {
            int nLocal4 = sub_0000000140520030(pLocal2, nLocal3);
            if (nLocal4 != -1)
                fLocal1 = sub_00000001405EAB80(pArg1, pArg2, pArg3, nLocal4);
        }
        else
            fLocal1 = sub_00000001405EAAC0(pArg1, pArg2, pArg3);
    }
    return sub_00000001405EAA20(pArg1, pArg2, pArg4, fLocal1);
}

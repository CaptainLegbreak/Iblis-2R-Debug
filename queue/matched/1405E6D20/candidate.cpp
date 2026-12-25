// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E6D20;
struct Object_1405E6D20_1;
struct Object_1405E6D20_2;
struct Object_1405EE2F0;
struct TargetingController;
struct UNIT;
struct Object_1405E6D20_2
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_1405E6D20_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E6D20
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct TargetingController
{
    int GetUnitTargetType(void*, void*);   // 0x00000001405E9E40
    char _unk0x00[0xCB0];
    unsigned char nCB0;                     // 0xCB0
};
struct UNIT
{
    int dwUnitType;                         // 0x00
};
struct Object_1405EE2F0
{
    void* operator[](void*);   // 0x00000001405EE2F0
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
float sub_00000001405E6020(TargetingController*, UNIT*, UNIT*, int);   // 0x00000001405E6020
bool sub_00000001405EAA20(void*, void*, void*, float);   // 0x00000001405EAA20
float sub_00000001405EAAC0(TargetingController*, UNIT*, UNIT*);   // 0x00000001405EAAC0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001405E6D20
void sub_00000001405E6D20(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    float fLocal1 = sub_00000001405E6020(pArg1, pArg2, pArg3, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 756));
    if (fLocal1 == -1.0f)
        fLocal1 = sub_00000001405EAAC0(pArg1, pArg2, pArg3);
    if (fLocal1 != -1.0f)
    {
        int nLocal2 = pArg1->GetUnitTargetType(pArg2, pArg3);
        Object_1405EE2F0* pLocal3 = (Object_1405EE2F0*)(&pArg1->nCB0);
        int nLocal4 = ((Object_1405E6D20*)pLocal3->operator[]((void*)(long long)nLocal2))->n04;
        Object_1405EE2F0* pLocal5 = (Object_1405EE2F0*)(&pArg1->nCB0);
        int nLocal6 = *(int*)pLocal5->operator[]((void*)(long long)nLocal2);
        void* pLocal7 = sub_000000014039C750(nLocal6, nLocal4);
        if (!pLocal7 || sub_00000001405EAA20(pArg1, pArg2, pLocal7, fLocal1))
        {
            int nLocal8 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 769);
            Object_1405EE2F0* pLocal9 = (Object_1405EE2F0*)(&pArg1->nCB0);
            *(int*)pLocal9->operator[]((void*)(long long)nLocal2) = nLocal8;
            int nLocal10 = pArg3->dwUnitType;
            Object_1405EE2F0* pLocal11 = (Object_1405EE2F0*)(&pArg1->nCB0);
            ((Object_1405E6D20_1*)pLocal11->operator[]((void*)(long long)nLocal2))->n04 = nLocal10;
            Object_1405EE2F0* pLocal12 = (Object_1405EE2F0*)(&pArg1->nCB0);
            ((Object_1405E6D20_2*)pLocal12->operator[]((void*)(long long)nLocal2))->f08 = fLocal1;
        }
    }
}

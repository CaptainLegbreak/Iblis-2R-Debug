// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E5950;
struct Object_1405E5950_1;
struct Object_1405E5950_2;
struct Object_1405E5950_3;
struct TargetingController;
struct Object_1405E5950_3
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};
struct Object_1405E5950_2
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_1405E5950_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E5950
{
    void* _unk0x00[3];
};
struct TargetingController
{
    void* GetSelectedTargetForSkill(int);   // 0x00000001405E5080
    char _unk0x00[0x1798];
    unsigned char n1798;                    // 0x1798
};

extern char g_0000000145C3F870[];   // 0x0000000145C3F870
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_000000014051FF10(void*, int);   // 0x000000014051FF10
void* sub_00000001405EE350(void*, void*);   // 0x00000001405EE350

// 0x00000001405E5950
bool SkillCanTarget(TargetingController* pArg1, int nArg2)
{
    Object_1405E5950 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C3F870, 1);
    bool bLocal2 = true;
    void* pLocal3 = sub_000000014051D4C0();
    Object_1405E5950_1* pLocal4 = (Object_1405E5950_1*)sub_000000014051FF10(pLocal3, nArg2);
    if (!pArg1->GetSelectedTargetForSkill(nArg2) && pLocal4->n04 >= 0)
    {
        void* pLocal5;
        bool bLocal6 = *(int*)(pLocal5 = &pArg1->n1798, sub_00000001405EE350(pLocal5, (void*)(long long)pLocal4->n04)) == 0;
        void* pLocal7 = &pArg1->n1798;
        bool bLocal8 = *(int*)sub_00000001405EE350(pLocal7, (void*)(long long)pLocal4->n04) == 8;
        void* pLocal9 = &pArg1->n1798;
        void* pLocal10;
        bool bLocal11 = ((Object_1405E5950_2*)sub_00000001405EE350(pLocal9, (void*)(long long)pLocal4->n04))->n04 & 0x800 || ((Object_1405E5950_3*)(pLocal10 = &pArg1->n1798, sub_00000001405EE350(pLocal10, (void*)(long long)pLocal4->n04)))->n06 & 0x800;
        if (!bLocal6 && !bLocal8 && !bLocal11)
            bLocal2 = false;
    }
    bool bLocal12 = bLocal2;
    sub_000000014033AAB0(&tLocal1);
    return bLocal12;
}

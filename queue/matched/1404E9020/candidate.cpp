// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404E9020;
struct Object_1404E9020_1;
struct Object_1404E9020_2;
struct Object_1404E9020_3;
struct Object_1404E9020_4;
struct Object_1404E9020_4
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x37];
};
struct Object_1404E9020_3
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x5];
};
struct Object_1404E9020_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x37];
};
struct Object_1404E9020_1
{
    char _unk0x00[0x220];
};
struct Object_1404E9020
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    Object_1404E9020_3 at08[1];             // 0x08
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140384020(void*);   // 0x0000000140384020
float sub_0000000140386350(void*);   // 0x0000000140386350
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001404E9690(void*, void*);   // 0x00000001404E9690
int DataTablesGetDrlgPresets(unsigned char);   // 0x00000001404E9950
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140

// 0x00000001404E9020
void sub_00000001404E9020(Object_1404E9020* pArg1)
{
    if (pArg1->n04 == 0)
        return;
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, (void*)"TrackPresets.txt", 4, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    Object_1404E9020_1 tLocal3;
    sub_0000000140384020(&tLocal3);
    sub_00000001404E9690(&pLocal1, sub_00000001404109E0(&tLocal3, (void*)"%s\n", "Files Visited:"));
    int nLocal4 = 0;
    for (; nLocal4 < DataTablesGetDrlgPresets(pArg1->n00); ++nLocal4)
    {
        Object_1404E9020_2* pLocal5 = (Object_1404E9020_2*)sub_00000001409AF930(pArg1->n00, nLocal4);
        for (int nLocal6 = 0; nLocal6 < 6; ++nLocal6)
        {
            if ((&pArg1->at08[nLocal4])->an00[nLocal6])
                sub_00000001404E9690(&pLocal1, sub_00000001404109E0(&tLocal3, (void*)"%s\n", &(&pLocal5[nLocal6] + 1)->n04));
        }
    }
    sub_00000001404E9690(&pLocal1, sub_00000001404109E0(&tLocal3, (void*)"%s\n", "Files Missed:"));
    nLocal4 = 0;
    for (; nLocal4 < DataTablesGetDrlgPresets(pArg1->n00); ++nLocal4)
    {
        Object_1404E9020_4* pLocal7 = (Object_1404E9020_4*)sub_00000001409AF930(pArg1->n00, nLocal4);
        for (int nLocal8 = 0; nLocal8 < 6; ++nLocal8)
        {
            if (!(&pArg1->at08[nLocal4])->an00[nLocal8] && strcmp((const char*)(&(&pLocal7[nLocal8] + 1)->n04), "0"))
                sub_00000001404E9690(&pLocal1, sub_00000001404109E0(&tLocal3, (void*)"%s\n", &(&pLocal7[nLocal8] + 1)->n04));
        }
    }
    sub_0000000140386350(&tLocal3);
    sub_0000000143790650(&pLocal1);
}

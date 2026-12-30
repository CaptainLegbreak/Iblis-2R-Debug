// Source/D2Client/Debug/PresetRecord.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Client/DebugPrivate.h"


struct Object_1404E9020;
struct Object_1404E9020_1;
struct Object_1404E9020_2;
struct Object_1404E9020_3;
struct Object_1404E92D0;
struct Object_1404E94A0;
struct Object_1404E94A0_1;


typedef int (* _onexit_t)();
struct Object_1404E9020_3
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x5];
};
struct Object_1404E9020
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    Object_1404E9020_3 at08[1];             // 0x08
};
struct Object_1404E9020_1
{
    char _unk0x00[0x220];
};
struct Object_1404E9020_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x37];
};
struct Object_1404E92D0
{
    char n00;                           // 0x00
};
struct Object_1404E94A0_1
{
    char _unk0x00[0x3C];
};
struct Object_1404E94A0
{
    char _unk0x00[0x40];
    Object_1404E94A0_1 at40[1];             // 0x40
};
struct _onexit_table_t
{
    void* _first;
    void* _last;
    void* _end;
};

extern char g_0000000149D60410[];   // 0x0000000149D60410
// iblis: differs this file reads it as another type


int _register_onexit_function(_onexit_table_t*, _onexit_t);   // 0x00000001404E8FC0
// iblis: differs the caller's types
int sub_00000001404E9640(void (*pfnFunction)());   // 0x00000001404E9640

static void sub_00000001404E9690(void* pArg1, void* pArg2);

extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);

enum
{
    PRESET_FILES_PER_DEF = 6,
};
struct Object_1404E9560;
struct Object_1404E9560_1;
struct Object_1404E9560_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x5];
};
struct Object_1404E9560
{
    void sub_00000001404E9560(int ePreset, int nFile);
    unsigned char m_Ver;                    // 0x00
    char _unk0x01[0x7];
    Object_1404E9560_1 at08[1];             // 0x08
};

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
        Object_1404E9020_2* pLocal5 = (Object_1404E9020_2*)DATATBLS_GetLvlPrestTxtRecord(pArg1->n00, nLocal4);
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
        Object_1404E9020_2* pLocal7 = (Object_1404E9020_2*)DATATBLS_GetLvlPrestTxtRecord(pArg1->n00, nLocal4);
        for (int nLocal8 = 0; nLocal8 < 6; ++nLocal8)
        {
            if (!(&pArg1->at08[nLocal4])->an00[nLocal8] && strcmp((const char*)(&(&pLocal7[nLocal8] + 1)->n04), "0"))
                sub_00000001404E9690(&pLocal1, sub_00000001404109E0(&tLocal3, (void*)"%s\n", &(&pLocal7[nLocal8] + 1)->n04));
        }
    }
    sub_0000000140386350(&tLocal3);
    sub_0000000143790650(&pLocal1);
}

// 0x00000001404E92D0
void sub_00000001404E92D0(void* pArg1)
{
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, (void*)"TrackPresets.txt", 2, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    unsigned int nLocal3 = (unsigned int)(long long)bcGetFileSize(&pLocal1);
    void* pLocal4;
    sub_00000001404909C0(&pLocal4, (void*)(unsigned long long)nLocal3);
    int nLocal5 = 0;
    int nLocal6 = bcReadFile(&pLocal1, sub_0000000140491150(&pLocal4), nLocal3, &nLocal5);
    if (!sub_000000014033AD30(&nLocal6))
    {
        sub_0000000140490CA0(&pLocal4);
        sub_0000000143790650(&pLocal1);
        return;
    }
    unsigned long long nLocal7 = (unsigned long long)sub_0000000140491150(&pLocal4);
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nLocal3; ++nLocal8, ++nLocal7)
    {
        if (((Object_1404E92D0*)nLocal7)->n00 == 10)
        {
            ((Object_1404E92D0*)nLocal7)->n00 = 0;
        }
    }
    nLocal7 = (unsigned long long)sub_0000000140491150(&pLocal4);
    if (!strcmp((const char*)nLocal7, "Files Visited:"))
    {
        nLocal7 = (unsigned long long)((char*)(void*)nLocal7 + strlen("Files Visited:") + 1);
    }
    while (strcmp((const char*)nLocal7, "Files Missed:") && (void*)nLocal7 < (char*)sub_0000000140491150(&pLocal4) + nLocal3)
    {
        sub_00000001404E94A0((unsigned char*)pArg1, (void*)nLocal7);
        nLocal7 = (unsigned long long)((char*)(void*)nLocal7 + strlen((const char*)nLocal7) + 1);
    }
    sub_0000000140490CA0(&pLocal4);
    sub_0000000143790650(&pLocal1);
}

// 0x00000001404E94A0
void sub_00000001404E94A0(unsigned char* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < DataTablesGetDrlgPresets(*pArg1); ++nLocal1)
    {
        int nLocal2 = nLocal1;
        Object_1404E94A0* pLocal3 = (Object_1404E94A0*)DATATBLS_GetLvlPrestTxtRecord(*pArg1, nLocal2);
        for (int nLocal4 = 0; nLocal4 < 6; ++nLocal4)
        {
            if (!strcmp((const char*)pArg2, (const char*)(&pLocal3->at40[nLocal4])))
            {
                sub_00000001404E9560(pArg1, nLocal2, nLocal4);
                return;
            }
        }
    }
}

// 0x00000001404E9560
void Object_1404E9560::sub_00000001404E9560(int ePreset, int nFile)
{
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\PresetRecord.cpp"
    BC_ASSERT(ePreset < DataTablesGetDrlgPresets(m_Ver));
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\PresetRecord.cpp"
    BC_ASSERT(nFile < PRESET_FILES_PER_DEF);
    if (ePreset != 0)
        (&this->at08[ePreset])->an00[nFile] = 1;
}

// 0x00000001404E9610
void sub_00000001404E9610(unsigned char nArg1)
{
    sub_00000001404E8F70(g_0000000149D60410, nArg1);
}

// 0x00000001404E9640
int sub_00000001404E9640(void (* pfnFunction)())
{
    return _register_onexit_function((_onexit_table_t*)g_0000000149D60410, (_onexit_t)pfnFunction);
}

// 0x00000001404E9690
static void sub_00000001404E9690(void* pArg1, void* pArg2)
{
    int nLocal1 = ((int(*)(void*))sub_00000001403D26B0)(sub_000000014033EFC0(pArg2));
    void* pLocal2 = sub_000000014033DC20(pArg2);
    int nLocal4;
    int nLocal3 = bcWriteFile((void**)pArg1, pLocal2, nLocal1, &nLocal4);
}

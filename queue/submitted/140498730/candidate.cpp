// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_140498730)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_140498730;
struct Object_14049A650;
struct Object_14049A650_2;
struct Object_14049AAE0;
struct Object_1419A8F70_1;
struct Object_140498730
{
    char _unk0x00[0x8];
    Fn_140498730 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_140498730* pVtbl;                // 0x00
};
struct Object_14049A650_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
};

extern Object_14049A650_2* g_0000000149D5BAB8;   // 0x0000000149D5BAB8
extern Object_14049A650* g_0000000149D5BB60;   // 0x0000000149D5BB60
extern int g_0000000149D5BB68;   // 0x0000000149D5BB68
extern char g_0000000149D5BB70[];   // 0x0000000149D5BB70
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void sub_0000000140499150();   // 0x0000000140499150
void sub_000000014049AAE0(Object_14049AAE0*);   // 0x000000014049AAE0
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140498730
void sub_0000000140498730(unsigned char nArg1)
{
    int nLocal1 = (int)((long long)DataTablesGetMonsterCount(nArg1) * 16);
    IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
    g_0000000149D5BAB8 = (Object_14049A650_2*)pLocal2->pVtbl->p08(pLocal2, (void*)(long long)nLocal1, 16);
    memset(g_0000000149D5BAB8, 0, nLocal1);
    int nLocal3 = DataTablesGetMonsterCount(nArg1);
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        g_0000000149D5BAB8[nLocal4].n04 = nLocal4;
    }
    g_0000000149D5BB60 = nullptr;
    Object_14049AAE0* pLocal5 = (Object_14049AAE0*)FOpenFile((void*)"Data\\Global\\Monsters\\RandTransforms.dat", 1);
    if (pLocal5)
    {
        sub_000000014049AAE0(pLocal5);
        FReadFile((Object_1419A8F70_1*)pLocal5, g_0000000149D5BB70, (void*)0x1E00, nullptr);
        sub_00000001419A8F50(pLocal5);
        g_0000000149D5BB68 = 1;
    }
    sub_0000000140499150();
}

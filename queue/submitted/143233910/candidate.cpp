// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_143233910)(void*, void*);
typedef void* (*Fn_143233910_1)(int);
struct FT_LibraryRec_;
struct FT_ModuleRec_;
struct FT_ModuleRec_FT;
struct Object_143233910;
struct Object_143233910_1;
struct Object_143233910_2;
struct Object_143233910_3;
struct Object_143233910_4;
struct Object_143233910_4
{
    char _unk0x00[0x28];
    Fn_143233910_1 p28;                     // 0x28
};
struct Object_143233910_3
{
    char _unk0x00[0x8];
    Fn_143233910 p08;                       // 0x08
};
struct Object_143233910_2
{
    char _unk0x00[0x8];
    unsigned short* p08;                    // 0x08
};
struct Object_143233910_1
{
    char _unk0x00[0x90];
    FT_ModuleRec_FT* p90;                   // 0x90
    char _unk0x98[0x310];
    Object_143233910* p3A8;                 // 0x3A8
};
struct Object_143233910
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25[0x4AB];
    unsigned char n4D0;                     // 0x4D0
};
struct FT_ModuleRec_FT
{
    char _unk0x00[0x8];
    FT_LibraryRec_* library;                // 0x08
};

extern char g_0000000149AAEB94[];   // 0x0000000149AAEB94
extern char g_0000000149AAEBA8[];   // 0x0000000149AAEBA8
extern char g_0000000149AAEBB8[];   // 0x0000000149AAEBB8
FT_ModuleRec_* sub_00000001431FC000(FT_LibraryRec_*, char const*);   // 0x00000001431FC000
void* ft_module_get_service(FT_ModuleRec_FT*, char const*, unsigned char);   // 0x00000001431FEAE0
void* sub_000000014322DF40(void*, unsigned int);   // 0x000000014322DF40

// 0x0000000143233910
int sub_0000000143233910(Object_143233910_1* pArg1, void* pArg2)
{
    Object_143233910* pLocal1 = pArg1->p3A8;
    Object_143233910_2* pLocal2 = (Object_143233910_2*)(&pLocal1->n4D0);
    if (pLocal1->n24 == 2)
    {
        FT_LibraryRec_* pLocal3 = pArg1->p90->library;
        FT_ModuleRec_* pLocal4 = sub_00000001431FC000(pLocal3, (char const*)g_0000000149AAEB94);
        Object_143233910_3* pLocal5 = (Object_143233910_3*)ft_module_get_service((FT_ModuleRec_FT*)pLocal4, (char const*)g_0000000149AAEBA8, 0);
        if (pLocal5 && pLocal5->p08)
            return pLocal5->p08(pArg1, pArg2);
        else
        {
            do
            {
            } while (0);
            return 0;
        }
    }
    Object_143233910_4* pLocal6;
    do
    {
        FT_ModuleRec_FT* pLocal7 = pArg1->p90;
        Object_143233910_4* pLocal8 = (Object_143233910_4*)ft_module_get_service(pLocal7, (char const*)g_0000000149AAEBB8, 1);
        pLocal6 = pLocal8;
    } while (0);
    if (!pLocal6)
        return 0;
    for (unsigned int nLocal9 = 0; nLocal9 < pLocal1->n20; ++nLocal9)
    {
        unsigned short nLocal10 = pLocal2->p08[(unsigned long long)nLocal9];
        void* pLocal11;
        if (nLocal10 > 390)
            pLocal11 = sub_000000014322DF40(pLocal1, nLocal10 - 391);
        else
            pLocal11 = pLocal6->p28(nLocal10);
        if (!pLocal11)
            continue;
        if (!strcmp((const char*)pArg2, (const char*)pLocal11))
            return nLocal9;
    }
    return 0;
}

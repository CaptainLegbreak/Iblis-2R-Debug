// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_LibraryRec_;
struct FT_ModuleRec_;
struct FT_ModuleRec_FT;

extern char g_0000000149AAE8C8[];   // 0x0000000149AAE8C8
extern char g_0000000149AAE8D8[];   // 0x0000000149AAE8D8
FT_ModuleRec_* sub_00000001431FC000(FT_LibraryRec_*, char const*);   // 0x00000001431FC000
void* ft_module_get_service(FT_ModuleRec_FT*, char const*, unsigned char);   // 0x00000001431FEAE0

// 0x00000001431FC5A0
int sub_00000001431FC5A0(FT_LibraryRec_* pArg1)
{
    int nLocal1 = 0;
    if (pArg1)
    {
        FT_ModuleRec_* pLocal2 = sub_00000001431FC000(pArg1, (char const*)g_0000000149AAE8C8);
        if (pLocal2)
        {
            int* pLocal3 = (int*)ft_module_get_service((FT_ModuleRec_FT*)pLocal2, (char const*)g_0000000149AAE8D8, 0);
            if (pLocal3)
                nLocal1 = *pLocal3;
        }
    }
    return nLocal1;
}

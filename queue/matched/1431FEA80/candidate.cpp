// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_LibraryRec_;
struct Object_1431FEA80;
struct Object_1431FEA80
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct FT_ModuleRec_
{
    Object_1431FEA80* p00;                  // 0x00
};

FT_ModuleRec_* sub_00000001431FC000(FT_LibraryRec_*, char const*);   // 0x00000001431FC000

// 0x00000001431FEA80
void* sub_00000001431FEA80(FT_LibraryRec_* pArg1, void* pArg2)
{
    FT_ModuleRec_* pLocal1 = sub_00000001431FC000(pArg1, (char const*)pArg2);
    return pLocal1 ? pLocal1->p00->p18 : nullptr;
}

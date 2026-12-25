// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1432382C0)(void*);
struct Context_140970020;
struct FT_LibraryRec_;
struct FT_ModuleRec_;
struct Object_1432382C0;
struct Object_1432382C0_1;
struct Object_1432382C0_2;
struct Object_1432382C0_2
{
    char _unk0x00[0x8];
    FT_LibraryRec_* p08;                    // 0x08
};
struct Object_1432382C0_1
{
    char _unk0x00[0x10D8];
    Fn_1432382C0* p10D8;                    // 0x10D8
};
struct Object_1432382C0
{
    char _unk0x00[0x90];
    Object_1432382C0_2* p90;                // 0x90
    char _unk0x98[0x310];
    Object_1432382C0_1* p3A8;               // 0x3A8
};
struct Context_140970020
{
    Object_1432382C0* p00;                  // 0x00
};

extern char g_0000000149AAEC18[];   // 0x0000000149AAEC18
FT_ModuleRec_* sub_00000001431FC000(FT_LibraryRec_*, char const*);   // 0x00000001431FC000

// 0x00000001432382C0
void* sub_00000001432382C0(Context_140970020* pArg1)
{
    Object_1432382C0* pLocal1 = pArg1->p00;
    Object_1432382C0_1* pLocal2 = pLocal1->p3A8;
    Fn_1432382C0* pLocal3 = pLocal2->p10D8;
    FT_ModuleRec_* pLocal4 = sub_00000001431FC000(pArg1->p00->p90->p08, (char const*)g_0000000149AAEC18);
    return pLocal4 && pLocal3 && *pLocal3 ? (*pLocal3)(pLocal4) : nullptr;
}

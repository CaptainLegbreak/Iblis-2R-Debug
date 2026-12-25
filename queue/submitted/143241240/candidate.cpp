// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct FT_FaceRec_FT;
struct FT_GlyphSlotRec_FT;
struct FT_ModuleRec_FT;
struct FT_SizeRec_FT;
struct Object_143241240;
struct Object_143241240_1;
struct T1_BuilderRec_FT;
struct Object_143241240_1
{
    char _unk0x00[0x20];
};
struct Object_143241240
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x657];
    void* p658;                             // 0x658
    int n660;                               // 0x660
    char _unk0x664[0x4];
    void* p668;                             // 0x668
    char _unk0x670[0x78];
    void* p6E8;                             // 0x6E8
    int n6F0;                               // 0x6F0
    char _unk0x6F4[0x4];
    void* p6F8;                             // 0x6F8
    Object_143241240_1 t700;                // 0x700
};
struct FT_FaceRec_FT
{
    char _unk0x00[0x10];
    int num_glyphs;                         // 0x10
    char _unk0x14[0x7C];
    FT_ModuleRec_FT* p90;                   // 0x90
};

extern Object_143241240_1 g_0000000148179170;   // 0x0000000148179170
extern char g_0000000149AAF058[];   // 0x0000000149AAF058
void* ft_module_get_service(FT_ModuleRec_FT*, char const*, unsigned char);   // 0x00000001431FEAE0
void sub_000000014323ED40(T1_BuilderRec_FT*, FT_FaceRec_FT*, FT_SizeRec_FT*, FT_GlyphSlotRec_FT*, unsigned char);   // 0x000000014323ED40

// 0x0000000143241240
int sub_0000000143241240(Object_143241240* pArg1, FT_FaceRec_FT* pArg2, FT_SizeRec_FT* pArg3, FT_GlyphSlotRec_FT* pArg4, void* pArg5, void* pArg6, unsigned char nArg7, int nArg8, void* pArg9)
{
    memset(pArg1, 0, 0x740);
    void* pLocal1;
    do
    {
        FT_ModuleRec_FT* pLocal2 = pArg2->p90;
        void* pLocal3 = ft_module_get_service(pLocal2, (char const*)g_0000000149AAF058, 1);
        pLocal1 = pLocal3;
    } while (0);
    if (!pLocal1)
    {
        do
        {
        } while (0);
        return 7;
    }
    pArg1->p658 = pLocal1;
    sub_000000014323ED40((T1_BuilderRec_FT*)(&pArg1->n00), pArg2, pArg3, pArg4, nArg7);
    pArg1->n660 = pArg2->num_glyphs;
    pArg1->p668 = pArg5;
    pArg1->n6F0 = nArg8;
    pArg1->p6E8 = pArg6;
    pArg1->p6F8 = pArg9;
    pArg1->t700 = g_0000000148179170;
    return 0;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E3C500;
struct Object_142E3C500_1;
struct Object_142E3C500_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_142E3C500
{
    char _unk0x00[0x4E1];
    unsigned char n4E1;                     // 0x4E1
    char _unk0x4E2[0x2];
    int n4E4;                               // 0x4E4
    int n4E8;                               // 0x4E8
    int n4EC;                               // 0x4EC
};

extern unsigned char g_000000014B021EEB;   // 0x000000014B021EEB
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF1F00(int);   // 0x0000000142DF1F00
int sub_0000000142DF2000(int);   // 0x0000000142DF2000
int sub_0000000142E17FC0(void*);   // 0x0000000142E17FC0
bool sub_0000000142E3CFC0(void*, void*, void*);   // 0x0000000142E3CFC0

// 0x0000000142E3C500
bool sub_0000000142E3C500(Object_142E3C500* pArg1, Object_142E3C500_1* pArg2, void* pArg3)
{
    pArg1->n4E1 |= pArg2->n58 != 5 ? 1 : 0;
    if (!sub_0000000142E3CFC0(pArg1, pArg2, pArg3))
        return false;
    if (pArg1->n4EC != 1)
        return true;
    int nLocal1 = pArg2->n58;
    unsigned int nLocal2 = sub_0000000142DF2000(nLocal1);
    unsigned int nLocal3 = sub_0000000142DF1F00(nLocal1);
    unsigned int nLocal4 = sub_0000000142E17FC0(pArg2);
    do
    {
        if (!g_000000014B021EEB && (nLocal2 <= 0 || nLocal3 <= 0 || nLocal4 <= 0))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_InsertDrawRequest", 114, (void*)"vpp > 0 && ipp > 0 && pCount > 0", (void*)"vpp > 0 && ipp > 0 && pCount > 0", (void*)"vpp > 0 && ipp > 0 && pCount > 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EEB = 1;
            }
        }
    } while (0);
    pArg1->n4E4 = nLocal4 * nLocal2 + pArg1->n4E4;
    pArg1->n4E8 = nLocal4 * nLocal3 + pArg1->n4E8;
    return true;
}

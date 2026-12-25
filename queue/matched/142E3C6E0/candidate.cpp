// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E3C6E0;
struct Object_142E3C6E0_1;
struct Object_142E3C6E0_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_142E3C6E0
{
    char _unk0x00[0x609];
    unsigned char n609;                     // 0x609
    char _unk0x60A[0x2];
    int n60C;                               // 0x60C
    int n610;                               // 0x610
    int n614;                               // 0x614
};

extern unsigned char g_000000014B021EBB;   // 0x000000014B021EBB
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF1F00(int);   // 0x0000000142DF1F00
int sub_0000000142DF2000(int);   // 0x0000000142DF2000
int sub_0000000142E17FC0(void*);   // 0x0000000142E17FC0
bool sub_0000000142E3D340(void*, void*, void*);   // 0x0000000142E3D340

// 0x0000000142E3C6E0
bool sub_0000000142E3C6E0(Object_142E3C6E0* pArg1, Object_142E3C6E0_1* pArg2, void* pArg3)
{
    pArg1->n609 |= pArg2->n58 != 5 ? 1 : 0;
    if (!sub_0000000142E3D340(pArg1, pArg2, pArg3))
        return false;
    if (pArg1->n614 != 1)
        return true;
    int nLocal1 = pArg2->n58;
    unsigned int nLocal2 = sub_0000000142DF2000(nLocal1);
    unsigned int nLocal3 = sub_0000000142DF1F00(nLocal1);
    unsigned int nLocal4 = sub_0000000142E17FC0(pArg2);
    do
    {
        if (!g_000000014B021EBB && (nLocal2 <= 0 || nLocal3 <= 0 || nLocal4 <= 0))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_InsertDrawRequest", 114, (void*)"vpp > 0 && ipp > 0 && pCount > 0", (void*)"vpp > 0 && ipp > 0 && pCount > 0", (void*)"vpp > 0 && ipp > 0 && pCount > 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EBB = 1;
            }
        }
    } while (0);
    pArg1->n60C = nLocal4 * nLocal2 + pArg1->n60C;
    pArg1->n610 = nLocal4 * nLocal3 + pArg1->n610;
    return true;
}

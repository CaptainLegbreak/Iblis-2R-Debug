// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct TT_CMap12Rec_FT;
struct TT_CMapRec_FT;
struct TT_CMap12Rec_FT
{
    char _unk0x00[0x28];
    unsigned char valid;                    // 0x28
    char _unk0x29[0x3];
    int cur_charcode;                       // 0x2C
    unsigned int cur_gindex;                // 0x30
};

void sub_000000014326A6B0(TT_CMap12Rec_FT*);   // 0x000000014326A6B0
unsigned int sub_000000014326A930(TT_CMapRec_FT*, unsigned int*, unsigned char);   // 0x000000014326A930

// 0x000000014326AD10
int sub_000000014326AD10(TT_CMap12Rec_FT* pArg1, int* pArg2)
{
    TT_CMap12Rec_FT* pLocal1 = pArg1;
    unsigned int nLocal2;
    if (pLocal1->valid && pLocal1->cur_charcode == *pArg2)
    {
        sub_000000014326A6B0(pLocal1);
        if (pLocal1->valid)
        {
            nLocal2 = pLocal1->cur_gindex;
            *pArg2 = pLocal1->cur_charcode;
        }
        else
            nLocal2 = 0;
    }
    else
        nLocal2 = sub_000000014326A930((TT_CMapRec_FT*)pArg1, (unsigned int*)pArg2, 1);
    return nLocal2;
}

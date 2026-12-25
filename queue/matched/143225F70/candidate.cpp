// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_StreamRec_;

int sub_0000000143201610(FT_StreamRec_*, unsigned long);   // 0x0000000143201610
void FT_Stream_ExitFrame(void*);   // 0x00000001432017C0
signed char FT_Stream_GetChar(FT_StreamRec_*);   // 0x0000000143201920
unsigned long FT_Stream_GetULong(FT_StreamRec_*);   // 0x0000000143201AC0

// 0x0000000143225F70
int sub_0000000143225F70(FT_StreamRec_* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = sub_0000000143201610(pArg1, nArg2);
    if (nLocal2 != 0)
        return 0;
    for (; nArg2 > 3; nArg2 -= 4)
    {
        nLocal1 += FT_Stream_GetULong(pArg1);
    }
    for (int nLocal3 = 3; nArg2 > 0; --nArg2, --nLocal3)
    {
        nLocal1 += (unsigned char)FT_Stream_GetChar(pArg1) << (nLocal3 << 3);
    }
    FT_Stream_ExitFrame(pArg1);
    return nLocal1;
}

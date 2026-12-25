// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AnimSeqTxt;
struct UNIT;
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
D2AnimSeqTxt const* DATATBLS_GetMonSeqTxtRecordFromUnit(UNIT const*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFramePointsCount(UNIT const*);   // 0x0000000140B18B80
void sub_0000000140B18C50(void*, int, int, void*, void*, void*, void*);   // 0x0000000140B18C50

// 0x0000000140615D00
void sub_0000000140615D00(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    D2AnimSeqTxt* pLocal2 = (D2AnimSeqTxt*)DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1);
    int nLocal3 = (int)DATATBLS_GetSeqFramePointsCount((UNIT const*)pArg1) >> 8;
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        int nLocal5;
        int nLocal6;
        int nLocal7;
        int nLocal8;
        sub_0000000140B18C50(pLocal2, nLocal4 << 8, nLocal4 << 8, &nLocal8, &nLocal5, &nLocal6, &nLocal7);
        pLocal1->dwAnimMode = nLocal8;
        sub_000000014053CA60(pArg1, 0);
    }
}

// Starting point from Iblis-2R, Release 0x140DAE890 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Coder_140DAE890;
void sub_0000000140DAF8D0(Coder_140DAE890* pCoder);

// An adaptive model over 21 symbols: a 15-bit cumulative table and a count per symbol.
struct Model_140DAE890
{
    char pad00[0x88];
    unsigned short aCumulative[22];         // 0x88
    unsigned short aCounts[21];             // 0xB4
    char padDE[2];
    unsigned long long nTotal;              // 0xE0
};
void sub_0000000140DAFF50(Model_140DAE890* pModel);

struct Coder_140DAE890
{
    char aData[0x1D4];
};
struct Decoder_140DAE890
{
    Coder_140DAE890 aCoders[4];             // 0x000
    Model_140DAE890 tModel;                 // 0x750
};

// Resets the four coders, then the model to a flat distribution.
// 0x000000014428E040
void sub_000000014428E040(Decoder_140DAE890* pThis)
{
    for (int i = 0; i < 4; ++i)
        sub_0000000140DAF8D0(&pThis->aCoders[i]);
    Model_140DAE890* pModel = &pThis->tModel;
    for (int i = 0; i < 22; ++i)
        pModel->aCumulative[i] = (unsigned short)((i << 15) / 21);
    pModel->nTotal = 0x400;
    for (int i = 0; i < 21; ++i)
        pModel->aCounts[i] = 1;
    sub_0000000140DAFF50(pModel);
}

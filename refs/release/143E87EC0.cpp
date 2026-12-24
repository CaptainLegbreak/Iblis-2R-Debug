// Starting point from Iblis-2R, Release 0x140C1E020 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_0000000142A47E70(void* pObject);   // 0x0000000142A47E70
void* sub_00000001400991F0();
void* sub_0000000140451F70();   // 0x0000000140451F70
void* sub_0000000140452060();   // 0x0000000140452060
struct Setting_0000000140093760;
Setting_0000000140093760* sub_0000000140098620();

struct Options_140C1E020
{
    char pad00[0x10];
    unsigned int nFlags;
    char pad14[4];
    int n18;
    bool b1C;
    bool b1D;
    char pad1E[2];
    int n20;
};

// 0x0000000143E87EC0
void sub_0000000143E87EC0(Options_140C1E020* pThis)
{
    pThis->b1C = sub_0000000142A47E70(sub_00000001400991F0()) != 0;
    pThis->nFlags |= 1;
    pThis->n18 = sub_0000000142A47E70(sub_0000000140451F70());
    pThis->nFlags |= 2;
    pThis->b1D = sub_0000000142A47E70(sub_0000000140452060()) != 0;
    pThis->nFlags |= 4;
    pThis->n20 = sub_0000000142A47E70(((void*)sub_0000000140098620()));
    pThis->nFlags |= 8;
}

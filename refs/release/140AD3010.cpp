// Starting point from Iblis-2R, Release 0x140260D80 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000140AD3010_Pair
{
    int nFirst;
    int nSecond;
};

void sub_00000001402600F0(char* pThis, int nArg);

// 0x0000000140AD3010
void sub_0000000140AD3010(char* pThis)
{
    sub_0000000140AD3010_Pair* pPair = (sub_0000000140AD3010_Pair*)(*(char**)(pThis + 0x38) + 0x30);
    pPair->nFirst = 0;
    pPair->nSecond = 0;
    sub_00000001402600F0(pThis, 0);
}

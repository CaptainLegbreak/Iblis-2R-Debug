// Starting point from Iblis-2R, Release 0x1407B2D20 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000142A47E70_Stage
{
    virtual void Slot0();
    virtual int Process(int* pValue);
};

struct sub_0000000142A47E70_Holder
{
    unsigned long long nStorage;

    sub_0000000142A47E70_Stage* Get()
    {
        unsigned long long* pStorage = &nStorage;
        if (*(unsigned char*)pStorage & 1)
            pStorage = (unsigned long long*)(*pStorage & ~1ull);
        return (sub_0000000142A47E70_Stage*)pStorage;
    }
};

struct sub_0000000142A47E70_Pipe
{
    unsigned char pad0[0xC];
    int nInput;
    unsigned char pad10[0xB8];
    sub_0000000142A47E70_Holder first;
    unsigned char padD0[0x48];
    sub_0000000142A47E70_Holder second;
};

// 0x0000000142A47E70
void sub_0000000142A47E70(sub_0000000142A47E70_Pipe* pPipe)
{
    int nInput = pPipe->nInput;
    sub_0000000142A47E70_Holder* pSecond = &pPipe->second;
    int nOutput = pPipe->first.Get()->Process(&nInput);
    pSecond->Get()->Process(&nOutput);
}

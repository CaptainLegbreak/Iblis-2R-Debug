// Starting point from Iblis-2R, Release 0x140B0C7A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Result_140B0C7A0
{
    void* pUnused;                          // 0x00
    void* pMatch;                           // 0x08
};

bool sub_0000000140B0C540(void* pCandidate, void* pKey);

// 0x000000014368B270
int sub_000000014368B270(void* pKey, void* pCandidate, Result_140B0C7A0* pResult)
{
    if (sub_0000000140B0C540(pCandidate, pKey))
    {
        pResult->pMatch = pCandidate;
        return 1;
    }

    return 0;
}

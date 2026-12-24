// Starting point from Iblis-2R, Release 0x140BC8CE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Block-list request completion: logs a failure when the result code is non-zero, then hands the code to the stored
// callback.
void sub_0000000140B57020(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);

struct ICallback_140BC8CE0
{
    virtual void Slot0();
    virtual void Invoke(int* pCode, void* pContext);
};

struct Captures_140BC8CE0
{
    char pad0[0x28];
    union
    {
        unsigned long long nTagged;   // 0x28
        unsigned char nFlags;
    };
};

struct Lambda_140BC8CE0
{
    void* p0;
    Captures_140BC8CE0 tCaptures;   // 0x08
};

// 0x0000000143DA7EB0
void sub_0000000143DA7EB0(Lambda_140BC8CE0* pThis, const int* pResult)
{
    Captures_140BC8CE0* pCaptures = &pThis->tCaptures;
    int nCode = *pResult;
    if (nCode)
        sub_0000000140B57020("BGSBlockListService", 4, "<>", 0, "Failed to unblock player");
    ICallback_140BC8CE0* pCallback = (pCaptures->nFlags & 1) ? (ICallback_140BC8CE0*)(pCaptures->nTagged & ~1ull) : (ICallback_140BC8CE0*)&pCaptures->nTagged;
    pCallback->Invoke(&nCode, pCaptures);
}

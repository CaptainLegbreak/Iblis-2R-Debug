// Starting point from Iblis-2R, Release 0x140099B10 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
// The "Offline Difficulty Scaling" setting: built on first use, then its range (1 to 8) and range validator set on every call.
struct Callable_0000000140C2A6A0
{
    virtual void Destroy(bool bFree) = 0;
};

union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

// A small-buffer callable: word 0 is the vtable of an inline target, or a heap pointer tagged with bit 0.
struct Function_0000000140C2A6A0
{
    unsigned long long nWord;
    unsigned long long nCapture;
    unsigned long long n10, n18, n20;
    explicit Function_0000000140C2A6A0(const void* pVtbl) { nWord = (unsigned long long)pVtbl; }
    Function_0000000140C2A6A0(const void* pVtbl, unsigned long long nCaptured)
    {
        nCapture = nCaptured;
        nWord = (unsigned long long)pVtbl;
    }
    Function_0000000140C2A6A0(Function_0000000140C2A6A0&& tOther)
    {
        nWord = tOther.nWord;
        nCapture = tOther.nCapture;
        tOther.nWord = 0;
    }
    Function_0000000140C2A6A0& operator=(Function_0000000140C2A6A0&& tOther);   // 0x0000000143D06EC0
    ~Function_0000000140C2A6A0()
    {
        Callable_0000000140C2A6A0* pTarget = (nWord & 1) ? (Callable_0000000140C2A6A0*)(nWord & ~1ull) : (Callable_0000000140C2A6A0*)this;
        if (pTarget)
        {
            pTarget->Destroy(false);
            sub_000000014005EF70((Tagged14005F1C0*)this);
        }
    }
};

struct OptionalInt_0000000140C2A6A0
{
    int nValue;
    bool bHasValue;
    OptionalInt_0000000140C2A6A0& operator=(int n)
    {
        if (bHasValue)
            nValue = n;
        else
        {
            nValue = n;
            bHasValue = true;
        }
        return *this;
    }
};

struct Range_0000000140C2A6A0
{
    int nMin;
    int nMax;
};

struct Setting_0000000140093760
{
    Setting_0000000140093760(const char* szName, Function_0000000140C2A6A0 tOnChange);   // 0x00000001404448D0
    ~Setting_0000000140093760();
    char pad00[0x30];
    int nFlags;                       // +0x30
    OptionalInt_0000000140C2A6A0 tMin;              // +0x34
    OptionalInt_0000000140C2A6A0 tMax;              // +0x3C
    char pad44[0x70 - 0x44];
    bool bFlag70;                     // +0x70
    char pad71[0xC8 - 0x71];
    Function_0000000140C2A6A0 tValidator;           // +0xC8
};


extern const char g_000000014162EC10[];

extern const char g_000000014166B7E8[];

// 0x0000000140453190
Setting_0000000140093760* sub_0000000140453190()
{
    static Setting_0000000140093760 s_tSetting("Offline Difficulty Scaling", Function_0000000140C2A6A0(g_000000014162EC10));
    s_tSetting.tMin = 1;
    s_tSetting.tMax = 8;
    Range_0000000140C2A6A0 tRange = { 1, 8 };
    s_tSetting.tValidator = Function_0000000140C2A6A0(g_000000014166B7E8, *(unsigned long long*)&tRange);
    s_tSetting.nFlags = 1;
    s_tSetting.bFlag70 = true;
    return &s_tSetting;
}

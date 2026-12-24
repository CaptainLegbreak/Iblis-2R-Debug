// Starting point from Iblis-2R, Release 0x1400987B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
// The "Combat Feedback" setting: built on first use, then its range (0 to 1) and range validator set on every call.
struct Callable_00000001400987B0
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
struct Function_00000001400987B0
{
    unsigned long long nWord;
    unsigned long long nCapture;
    unsigned long long n10, n18, n20, n28;
    explicit Function_00000001400987B0(const void* pVtbl) { nWord = (unsigned long long)pVtbl; }
    Function_00000001400987B0(const void* pVtbl, unsigned long long nCaptured)
    {
        nCapture = nCaptured;
        nWord = (unsigned long long)pVtbl;
    }
    Function_00000001400987B0(Function_00000001400987B0&& tOther)
    {
        nWord = tOther.nWord;
        nCapture = tOther.nCapture;
        tOther.nWord = 0;
    }
    Function_00000001400987B0& operator=(Function_00000001400987B0&& tOther);   // 0x0000000143D06EC0
    ~Function_00000001400987B0()
    {
        Callable_00000001400987B0* pTarget = (nWord & 1) ? (Callable_00000001400987B0*)(nWord & ~1ull) : (Callable_00000001400987B0*)this;
        if (pTarget)
        {
            pTarget->Destroy(false);
            sub_000000014005EF70((Tagged14005F1C0*)this);
        }
    }
};

struct OptionalInt_00000001400987B0
{
    int nValue;
    bool bHasValue;
    OptionalInt_00000001400987B0& operator=(int n)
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

struct Range_00000001400987B0
{
    int nMin;
    int nMax;
};

struct Setting_0000000140093760
{
    Setting_0000000140093760(const char* szName, Function_00000001400987B0 tOnChange);   // 0x00000001404448D0
    ~Setting_0000000140093760();
    char pad00[0x30];
    int nFlags;                       // +0x30
    OptionalInt_00000001400987B0 tMin;              // +0x34
    OptionalInt_00000001400987B0 tMax;              // +0x3C
    char pad44[0xC8 - 0x44];
    Function_00000001400987B0 tValidator;           // +0xC8
};


extern const char g_000000014162D4B0[];

extern const char g_000000014166B7E8[];

// 0x0000000140451A50
Setting_0000000140093760* sub_0000000140451A50()
{
    static Setting_0000000140093760 s_tSetting("Combat Feedback", Function_00000001400987B0(g_000000014162D4B0));
    s_tSetting.nFlags = 0;
    s_tSetting.tMin = 0;
    s_tSetting.tMax = 1;
    Range_00000001400987B0 tRange = { 0, 1 };
    s_tSetting.tValidator = Function_00000001400987B0(g_000000014166B7E8, *(unsigned long long*)&tRange);
    return &s_tSetting;
}

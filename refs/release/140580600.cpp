// Starting point from Iblis-2R, Release 0x140142890 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <new>

// iblis: std:c++17
// The "TTS Speed" setting: built on first use, then its range (0 to 100) and range validator set on every call.
struct Callable_0000000140142890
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
struct Function_0000000140142890
{
    unsigned long long nWord;
    unsigned long long nCapture;
    unsigned long long n10, n18, n20;
    explicit Function_0000000140142890(const void* pVtbl) { nWord = (unsigned long long)pVtbl; }
    Function_0000000140142890(const void* pVtbl, unsigned long long nCaptured)
    {
        nCapture = nCaptured;
        nWord = (unsigned long long)pVtbl;
    }
    Function_0000000140142890(Function_0000000140142890&& tOther)
    {
        nWord = tOther.nWord;
        nCapture = tOther.nCapture;
        tOther.nWord = 0;
    }
    Function_0000000140142890& operator=(Function_0000000140142890&& tOther);   // 0x0000000143D06EC0
    ~Function_0000000140142890()
    {
        Callable_0000000140142890* pTarget = (nWord & 1) ? (Callable_0000000140142890*)(nWord & ~1ull) : (Callable_0000000140142890*)this;
        if (pTarget)
        {
            pTarget->Destroy(false);
            sub_000000014005EF70((Tagged14005F1C0*)this);
        }
    }
};


// A second callable kind, move-constructed in place (0x14006E5A0) when assigned.
struct Callable2_0000000140142890
{
    virtual void Destroy(bool bFree) = 0;
};
struct Function2_0000000140142890
{
    unsigned long long nWord;
    unsigned long long nCapture;
    unsigned long long n10, n18, n20;
    Function2_0000000140142890(const void* pVtbl, unsigned long long nCaptured)
    {
        nCapture = nCaptured;
        nWord = (unsigned long long)pVtbl;
    }
    Function2_0000000140142890(Function2_0000000140142890&& tOther);
    ~Function2_0000000140142890()
    {
        Callable2_0000000140142890* pTarget = (nWord & 1) ? (Callable2_0000000140142890*)(nWord & ~1ull) : (Callable2_0000000140142890*)this;
        if (pTarget)
        {
            pTarget->Destroy(false);
            sub_000000014005EF70((Tagged14005F1C0*)this);
        }
    }
    Function2_0000000140142890& operator=(Function2_0000000140142890&& tOther)
    {
        this->~Function2_0000000140142890();
        new (this) Function2_0000000140142890((Function2_0000000140142890&&)tOther);
        return *this;
    }
};

struct OptionalInt_0000000140142890
{
    int nValue;
    bool bHasValue;
    OptionalInt_0000000140142890& operator=(int n)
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

struct Range_0000000140142890
{
    int nMin;
    int nMax;
};

struct Setting_0000000140093760
{
    Setting_0000000140093760(const char* szName, Function_0000000140142890 tOnChange);   // 0x00000001404448D0
    ~Setting_0000000140093760();
    char pad00[0x30];
    int nFlags;                       // +0x30
    OptionalInt_0000000140142890 tMin;              // +0x34
    OptionalInt_0000000140142890 tMax;              // +0x3C
    char pad44[0xC8 - 0x44];
    Function_0000000140142890 tValidator;           // +0xC8
    char padF0[0x140 - 0xF0];
    Function2_0000000140142890 tOnApply;            // +0x140
};


extern const char g_000000014162D4B0[];

extern const char g_000000014166B7E8[];
int sub_000000014016FF90();

extern const char g_000000014162E0C0[];

// 0x0000000140580600
Setting_0000000140093760* sub_0000000140580600()
{
    static Setting_0000000140093760 s_tSetting("TTS Speed", Function_0000000140142890(g_000000014162D4B0));
    s_tSetting.nFlags = 50;
    s_tSetting.tMin = 0;
    s_tSetting.tMax = 100;
    Range_0000000140142890 tRange = { 0, 100 };
    s_tSetting.tValidator = Function_0000000140142890(g_000000014166B7E8, *(unsigned long long*)&tRange);
    s_tSetting.tOnApply = Function2_0000000140142890(g_000000014162E0C0, (unsigned long long)&sub_000000014016FF90);
    return &s_tSetting;
}

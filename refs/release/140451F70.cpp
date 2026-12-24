// Starting point from Iblis-2R, Release 0x140098E80 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
// The "Controller Cursor Speed" setting: built on first use, then its range (1000 to 5000) and range validator set on every call.
struct Callable_0000000140098E80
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
struct Function_0000000140098E80
{
    unsigned long long nWord;
    unsigned long long nCapture;
    unsigned long long n10, n18, n20, n28;
    explicit Function_0000000140098E80(const void* pVtbl) { nWord = (unsigned long long)pVtbl; }
    Function_0000000140098E80(const void* pVtbl, unsigned long long nCaptured)
    {
        nCapture = nCaptured;
        nWord = (unsigned long long)pVtbl;
    }
    Function_0000000140098E80(Function_0000000140098E80&& tOther)
    {
        nWord = tOther.nWord;
        nCapture = tOther.nCapture;
        tOther.nWord = 0;
    }
    Function_0000000140098E80& operator=(Function_0000000140098E80&& tOther);   // 0x0000000143D06EC0
    ~Function_0000000140098E80()
    {
        Callable_0000000140098E80* pTarget = (nWord & 1) ? (Callable_0000000140098E80*)(nWord & ~1ull) : (Callable_0000000140098E80*)this;
        if (pTarget)
        {
            pTarget->Destroy(false);
            sub_000000014005EF70((Tagged14005F1C0*)this);
        }
    }
};

struct OptionalInt_0000000140098E80
{
    int nValue;
    bool bHasValue;
    OptionalInt_0000000140098E80& operator=(int n)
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

struct Range_0000000140098E80
{
    int nMin;
    int nMax;
};

struct Setting_0000000140093760
{
    Setting_0000000140093760(const char* szName, Function_0000000140098E80 tOnChange);   // 0x00000001404448D0
    ~Setting_0000000140093760();
    char pad00[0x30];
    int nFlags;                       // +0x30
    OptionalInt_0000000140098E80 tMin;              // +0x34
    OptionalInt_0000000140098E80 tMax;              // +0x3C
    char pad44[0xC8 - 0x44];
    Function_0000000140098E80 tValidator;           // +0xC8
};


extern const char g_000000014162EBE0[];

extern const char g_000000014166B7E8[];

// 0x0000000140451F70
Setting_0000000140093760* sub_0000000140451F70()
{
    static Setting_0000000140093760 s_tSetting("Controller Cursor Speed", Function_0000000140098E80(g_000000014162EBE0));
    s_tSetting.nFlags = 2800;
    s_tSetting.tMin = 1000;
    s_tSetting.tMax = 5000;
    Range_0000000140098E80 tRange = { 1000, 5000 };
    s_tSetting.tValidator = Function_0000000140098E80(g_000000014166B7E8, *(unsigned long long*)&tRange);
    return &s_tSetting;
}

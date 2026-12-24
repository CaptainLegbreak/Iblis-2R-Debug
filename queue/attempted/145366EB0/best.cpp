struct D2ResultStrc
{
    long long nA;                           // 0x00
    long long nB;                           // 0x08
    long long nC;                           // 0x10
};

struct D2InnerStrc
{
    D2ResultStrc Get();   // 0x0000000145366EF0
};

struct D2OuterStrc
{
    void* pUnknown;                         // 0x00
    D2InnerStrc tInner;                     // 0x08

    D2ResultStrc Get();
};

// Returns the inner record's result by value (hidden return pointer).
// 0x0000000145366EB0
D2ResultStrc D2OuterStrc::Get()
{
    return tInner.Get();
}

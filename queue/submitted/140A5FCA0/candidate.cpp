// The code of 0x0000000140E54830 with other addresses and constants; the names are placeholders.
struct D2Value_140A5FCA0
{
    __int64 an00[4];                       // 0x00
};
D2Value_140A5FCA0&& sub_0000000140A5F790(D2Value_140A5FCA0& tValue);   // 0x0000000140A5F790
struct D2Optional_140A5FCA0
{
    D2Value_140A5FCA0 tValue;               // 0x00
    bool bHasValue;                         // 0x20
    D2Optional_140A5FCA0(D2Value_140A5FCA0& tOther);
};

// 0x0000000140A5FCA0
D2Optional_140A5FCA0::D2Optional_140A5FCA0(D2Value_140A5FCA0& tOther)
    : tValue(sub_0000000140A5F790(tOther)), bHasValue(true)
{
}

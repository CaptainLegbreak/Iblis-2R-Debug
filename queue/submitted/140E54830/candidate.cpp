// An optional record made from a value.
struct D2Value_140E54830
{
    __int64 an00[11];                       // 0x00
};
D2Value_140E54830&& sub_0000000140E54740(D2Value_140E54830& tValue);   // 0x0000000140E54740
struct D2Optional_140E54830
{
    D2Value_140E54830 tValue;               // 0x00
    bool bHasValue;                         // 0x58
    D2Optional_140E54830(D2Value_140E54830& tOther);
};

// 0x0000000140E54830
D2Optional_140E54830::D2Optional_140E54830(D2Value_140E54830& tOther)
    : tValue(sub_0000000140E54740(tOther)), bHasValue(true)
{
}

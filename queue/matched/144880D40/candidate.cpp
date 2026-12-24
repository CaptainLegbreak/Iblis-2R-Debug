struct D2Value1414FAA90Strc
{
    D2Value1414FAA90Strc(const D2Value1414FAA90Strc& tOther);   // 0x0000000140339790

    char aData[16];                     // 0x00
};

struct D2Object14146C460Strc
{
    char pad0x00[0x40];
    D2Value1414FAA90Strc tValue;             // 0x40

    D2Value1414FAA90Strc Get();
};

// 0x0000000144880D40
D2Value1414FAA90Strc D2Object14146C460Strc::Get()
{
    return tValue;
}

struct D2Value140ABEA40Strc
{
    D2Value140ABEA40Strc(void* tValue);   // 0x000000014098A210

    char aData[16];                     // 0x00
};

struct D2Object140A44CB0Strc
{
    D2Value140ABEA40Strc Make(void* tValue);
};

// 0x000000014098DF70
D2Value140ABEA40Strc D2Object140A44CB0Strc::Make(void* tValue)
{
    return D2Value140ABEA40Strc(tValue);
}

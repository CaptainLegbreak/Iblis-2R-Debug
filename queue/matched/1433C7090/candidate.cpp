struct D2Value140ABE9B0Strc
{
    D2Value140ABE9B0Strc(int tValue);   // 0x00000001432D3CE0

    char aData[16];                     // 0x00
};

struct D2Object140A44C20Strc
{
    D2Value140ABE9B0Strc Make(int tValue);
};

// 0x00000001433C7090
D2Value140ABE9B0Strc D2Object140A44C20Strc::Make(int tValue)
{
    return D2Value140ABE9B0Strc(tValue);
}

struct D2Value1414FBA60Strc
{
    D2Value1414FBA60Strc(const D2Value1414FBA60Strc& tOther);   // 0x0000000145157390

    char aData[16];                     // 0x00
};

struct D2Object14146D430Strc
{
    void* p0;                           // 0x00
    D2Value1414FBA60Strc tValue;             // 0x8

    D2Value1414FBA60Strc Get();
};

// 0x00000001457DA6F0
D2Value1414FBA60Strc D2Object14146D430Strc::Get()
{
    return tValue;
}

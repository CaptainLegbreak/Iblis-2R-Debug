struct D2HandleStrc
{
    D2HandleStrc(void* pValue);   // 0x00000001403BF390
    void* pValue;                           // 0x00
};

struct D2OwnerStrc
{
    void* pValue;                           // 0x00

    D2HandleStrc GetHandle() const;
};

// 0x00000001403C3A30
D2HandleStrc D2OwnerStrc::GetHandle() const
{
    return D2HandleStrc(pValue);
}

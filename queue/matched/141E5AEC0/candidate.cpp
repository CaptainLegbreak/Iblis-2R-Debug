// Returns, by value, an object 0x140AB5980 builds from the int at +0x168.

struct sub_0000000141E5AEC0_Result
{
    void* pValue;                                    // +0x00

    sub_0000000141E5AEC0_Result(int nValue);   // 0x0000000141E5ADA0
};

struct sub_0000000141E5AEC0_Owner
{
    char _unk0x000[0x168];
    int nValue;                                      // +0x168

    sub_0000000141E5AEC0_Result Get();
};

// 0x0000000141E5AEC0
sub_0000000141E5AEC0_Result sub_0000000141E5AEC0_Owner::Get()
{
    return sub_0000000141E5AEC0_Result(nValue);
}

// Returns, by value, what the second virtual function of the object embedded at +0x20 of the owner's
// record (+0x10) returns.

struct sub_000000014329DA50_Result
{
    void* pValue;                                    // +0x00

    sub_000000014329DA50_Result();
};

struct sub_000000014329DA50_Inner
{
    virtual void Virtual0();
    virtual sub_000000014329DA50_Result Virtual1();
};

struct sub_000000014329DA50_Record
{
    char _unk0x00[0x20];
    sub_000000014329DA50_Inner tInner;                      // +0x20
};

struct sub_000000014329DA50_Owner
{
    char _unk0x00[0x10];
    sub_000000014329DA50_Record* pRecord;                   // +0x10

    sub_000000014329DA50_Result Get();
};

// 0x000000014329DA50
sub_000000014329DA50_Result sub_000000014329DA50_Owner::Get()
{
    return pRecord->tInner.Virtual1();
}

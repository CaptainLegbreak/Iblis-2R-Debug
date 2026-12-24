// Returns, by value, what 0x141780B40 gives for the object 0x14139FA10 returns.

struct sub_0000000143C65150_Result
{
    void* pValue;                                    // +0x00

    sub_0000000143C65150_Result();
};

struct sub_0000000143C65150_Object
{
    sub_0000000143C65150_Result Get();   // 0x0000000143CA2C60
};

sub_0000000143C65150_Object* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C65150
sub_0000000143C65150_Result sub_0000000143C65150()
{
    sub_0000000143C65150_Object* pObject = sub_0000000143CA1600();
    return pObject->Get();
}

// Starting point from Iblis-2R, Release 0x1409B7FD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Returns a copy of the 8-byte value at +0x10 of the argument; a member function returns a class through rdx.

struct sub_0000000143361AE0_Value
{
    void* pValue;                   // +0x00
};

struct sub_0000000143361AE0_Object
{
    char unk0x00[0x10];
    sub_0000000143361AE0_Value value;   // +0x10
};

class sub_0000000143361AE0_Owner
{
public:
    sub_0000000143361AE0_Value Get(const sub_0000000143361AE0_Object* pObject) const;
};

// 0x0000000143361AE0
sub_0000000143361AE0_Value sub_0000000143361AE0_Owner::Get(const sub_0000000143361AE0_Object* pObject) const
{
    return pObject->value;
}

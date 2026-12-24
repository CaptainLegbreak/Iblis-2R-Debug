// Returns a copy of the 16-byte value the argument refers to; a member function returns a class through rdx.

struct sub_00000001404C9360_Value
{
    void* pFirst;                   // +0x00
    void* pSecond;                  // +0x08
};

class sub_00000001404C9360_Owner
{
public:
    sub_00000001404C9360_Value Get(const sub_00000001404C9360_Value& value) const;
};

// 0x00000001404C9360
sub_00000001404C9360_Value sub_00000001404C9360_Owner::Get(const sub_00000001404C9360_Value& value) const
{
    return value;
}

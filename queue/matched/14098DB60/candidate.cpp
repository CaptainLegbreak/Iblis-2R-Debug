// Returns a copy of the 8-byte value the argument refers to; a member function returns a class through rdx.

struct sub_000000014098DB60_Value
{
    void* pValue;                   // +0x00
};

class sub_000000014098DB60_Owner
{
public:
    sub_000000014098DB60_Value Get(const sub_000000014098DB60_Value& value) const;
};

// 0x000000014098DB60
sub_000000014098DB60_Value sub_000000014098DB60_Owner::Get(const sub_000000014098DB60_Value& value) const
{
    return value;
}

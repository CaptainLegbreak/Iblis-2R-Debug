// Returns an empty 16-byte pair; a member function returns a class through rdx.

struct sub_00000001433C64C0_Pair
{
    void* pFirst;                   // +0x00
    void* pSecond;                  // +0x08
};

class sub_00000001433C64C0_Owner
{
public:
    sub_00000001433C64C0_Pair Get() const;
};

// 0x00000001433C64C0
sub_00000001433C64C0_Pair sub_00000001433C64C0_Owner::Get() const
{
    return {};
}

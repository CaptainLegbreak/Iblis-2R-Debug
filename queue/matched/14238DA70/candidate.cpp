struct sub_000000014238DA70_Value
{
    float x;
    float y;
};

class sub_000000014238DA70_Owner
{
public:
    sub_000000014238DA70_Value GetValue();

    char m_pad[0x20];
    sub_000000014238DA70_Value m_value;
};

// 0x000000014238DA70
sub_000000014238DA70_Value sub_000000014238DA70_Owner::GetValue()
{
    return m_value;
}

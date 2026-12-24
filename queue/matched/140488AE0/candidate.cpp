struct D2UnitStrc;

D2UnitStrc* sub_000000014039CEC0(int nPlayerId);   // 0x000000014039CEC0
void sub_0000000140489F30(unsigned int nPlayerId);   // 0x0000000140489F30

// 0x0000000140488AE0
void sub_0000000140488AE0()
{
    for (unsigned int nPlayerId = 0; nPlayerId < 8; ++nPlayerId)
    {
        if (sub_000000014039CEC0(nPlayerId))
        {
            sub_0000000140489F30(nPlayerId);
        }
    }
}

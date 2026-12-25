struct UNIT;

UNIT* UnitGetControl(int nPlayerId);   // 0x000000014039CEC0
void SelectUpdate(unsigned int nPlayerId);   // 0x0000000140489F30

// 0x0000000140488AE0
void sub_0000000140488AE0()
{
    for (unsigned int nPlayerId = 0; nPlayerId < 8; ++nPlayerId)
    {
        if (UnitGetControl(nPlayerId))
        {
            SelectUpdate(nPlayerId);
        }
    }
}

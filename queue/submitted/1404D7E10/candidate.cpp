int OsInputIsKeyDown(int nVirtKey);   // 0x00000001436F0B20
void sub_000000014065E460();   // 0x000000014065E460
void sub_000000014065E2F0();   // 0x000000014065E2F0

// 0x00000001404D7E10
void sub_00000001404D7E10()
{
    if (OsInputIsKeyDown(0x10))
    {
        sub_000000014065E460();
    }
    else
    {
        sub_000000014065E2F0();
    }
}

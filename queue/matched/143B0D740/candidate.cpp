// The member at +0x10 of the block 0x141BDF4A0 returns.

struct ProfilerThreadBlock_F4A0
{
    char _unk0x00[0x10];
    char tField10;                    // +0x10
};

ProfilerThreadBlock_F4A0* sub_0000000143B29CE0();   // 0x0000000143B29CE0

// 0x0000000143B0D740
void* sub_0000000143B0D740()
{
    return &sub_0000000143B29CE0()->tField10;
}

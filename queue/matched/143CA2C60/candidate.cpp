// D2BackendServiceSystem.cpp: returns, by value, what 0x14139E720 gives for the entry at +0x50D000.

struct sub_0000000143CA52B0_Result
{
    void* pValue;                                    // +0x00

    sub_0000000143CA52B0_Result();
};

struct sub_0000000143CA2C60_System
{
    char _unk0x000000[0x50D000];
    char tEntry50D000;                                   // +0x50D000

    sub_0000000143CA52B0_Result Get(void* pEntry);   // 0x0000000143CA52B0
    sub_0000000143CA52B0_Result GetEntry50D000();
};

// 0x0000000143CA2C60
sub_0000000143CA52B0_Result sub_0000000143CA2C60_System::GetEntry50D000()
{
    return Get(&tEntry50D000);
}

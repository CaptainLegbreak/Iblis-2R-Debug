// D2BackendServiceSystem.cpp: returns, by value, what 0x14139E720 gives for the entry at +0x50D020.

struct sub_0000000143CA52B0_Result
{
    void* pValue;                                    // +0x00

    sub_0000000143CA52B0_Result();
};

struct sub_0000000143CA2CA0_System
{
    char _unk0x000000[0x50D020];
    char tEntry50D020;                                   // +0x50D020

    sub_0000000143CA52B0_Result Get(void* pEntry);   // 0x0000000143CA52B0
    sub_0000000143CA52B0_Result GetEntry50D020();
};

// 0x0000000143CA2CA0
sub_0000000143CA52B0_Result sub_0000000143CA2CA0_System::GetEntry50D020()
{
    return Get(&tEntry50D020);
}

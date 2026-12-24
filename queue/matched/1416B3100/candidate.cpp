// Stores 0x14120D700's value at +0x8C of the loading state, then runs 0x140856C70 on it.

struct D2RLoadingStrc
{
    char _unk0x00[0x8C];
    int n0x8C;                                       // +0x8C
    char _unk0x90[0xD8];
    void* p0x168;                                    // +0x168
};

int sub_0000000143701630();   // 0x0000000143701630
void sub_00000001415B05C0(D2RLoadingStrc* p);   // 0x00000001415B05C0

// 0x00000001416B3100
void sub_00000001416B3100(D2RLoadingStrc* pLoading)
{
    pLoading->n0x8C = sub_0000000143701630();
    sub_00000001415B05C0(pLoading);
}

struct D2RLoadingStrc
{
    char _unk0x00[0x1C8];
    bool bActive1C8;                                 // +0x1C8
};

void sub_0000000144026D10(D2RLoadingStrc* pLoading);   // 0x0000000144026D10
void sub_00000001415B05C0(D2RLoadingStrc* p);   // 0x00000001415B05C0

// 0x0000000144026370
void sub_0000000144026370(D2RLoadingStrc* pLoading)
{
    if (pLoading->bActive1C8)
    {
        sub_0000000144026D10(pLoading);
    }

    sub_00000001415B05C0(pLoading);
}

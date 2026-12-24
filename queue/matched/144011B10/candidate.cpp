struct D2RLoadingStrc;

void sub_00000001415920F0(void* pValue);   // 0x00000001415920F0
void sub_00000001415B05C0(D2RLoadingStrc* p);   // 0x00000001415B05C0

// 0x0000000144011B10
void sub_0000000144011B10(D2RLoadingStrc* pLoading)
{
    sub_00000001415920F0(nullptr);
    sub_00000001415B05C0(pLoading);
}

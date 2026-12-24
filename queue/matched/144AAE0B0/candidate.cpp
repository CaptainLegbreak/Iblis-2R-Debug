struct sub_0000000144AAE0B0_Self
{
    char _unk0x00[0x88];
    void* pValue;                                    // +0x88
};

void sub_0000000143665130(int nValue);   // 0x0000000143665130
void* sub_0000000143670EF0();   // 0x0000000143670EF0

// 0x0000000144AAE0B0
void sub_0000000144AAE0B0(sub_0000000144AAE0B0_Self* pSelf)
{
    sub_0000000143665130(3);
    pSelf->pValue = sub_0000000143670EF0();
}

struct Data_1405B0740
{
    char aData[0x9B];
};

struct Object_1405B0740
{
    char unk0x00[0x60];
    Data_1405B0740 tData;                   // 0x60
};

// 0x0000000141532640
void sub_0000000141532640(Object_1405B0740* pThis, const Data_1405B0740* pData)
{
    pThis->tData = *pData;
}

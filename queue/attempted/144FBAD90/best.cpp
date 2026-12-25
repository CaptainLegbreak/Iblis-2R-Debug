struct Object_144FBAD90_1
{
    int n00;
};

bool sub_0000000144FBB1D0();   // 0x0000000144FBB1D0
void* sub_0000000140FE5DD0(void* pArg1, void* pArg2);   // 0x0000000140FE5DD0
int sub_0000000140FE3A60(void* pArg1);   // 0x0000000140FE3A60

// 0x0000000144FBAD90
unsigned char ClientSdk_Init()
{
    bool bEnabled = sub_0000000144FBB1D0();
    int nFirst;
    int nSecond;
    Object_144FBAD90_1 tFirst;
    Object_144FBAD90_1 tSecond;
    nSecond = 0x18;
    nFirst = 0x18;
    volatile unsigned int nResult1 = sub_0000000140FE3A60(sub_0000000140FE5DD0(&tFirst, &nFirst));
    int nResult;
    if (sub_0000000140FE3A60(sub_0000000140FE5DD0(&tSecond, &nSecond)) * bEnabled == nResult1)
        nResult = 1;
    else
        nResult = 0;
    return (unsigned char)nResult;
}

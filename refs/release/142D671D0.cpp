// Starting point from Iblis-2R, Release 0x140860390 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000140860390Strc
{
    char* pData;
    unsigned long long nSize;
    unsigned long long nCapacity;
    char aBuffer[0x40];

    sub_0000000140860390Strc();
};

// 0x0000000142D671D0
sub_0000000140860390Strc::sub_0000000140860390Strc()
{
    nSize = 0;
    pData = aBuffer;
    nCapacity = 0x8000000000000040;
}

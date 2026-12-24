// 0x0000000140578380  D2Client\src\Quest\ProgressionHelper.cpp: clear two 41-entry flag tables
// The compiler adds the bounds check (__report_rangecheckfailure) itself.
extern bool g_0000000149DCCEF8[41];   // 0x0000000149DCCEF8
extern bool g_0000000149DCCF28[41];   // 0x0000000149DCCF28

// 0x0000000140578380
void sub_0000000140578380_Reset()
{
    for (int i = 0; i < 41; ++i)
    {
        g_0000000149DCCEF8[i] = false;
        g_0000000149DCCF28[i] = false;
    }
}

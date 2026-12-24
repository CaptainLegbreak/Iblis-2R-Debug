// Stops the sound that is playing, when there is one.
void StopByKey_140178AF0(void* pKey);   // 0x0000000140601A30
extern void* g_0000000149E8A008;   // 0x0000000149E8A008

// 0x00000001406C0740
void sub_00000001406C0740()
{
    if (g_0000000149E8A008)
    {
        StopByKey_140178AF0(g_0000000149E8A008);
        g_0000000149E8A008 = nullptr;
    }
}

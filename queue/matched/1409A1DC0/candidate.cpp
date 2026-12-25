struct Object_1409A1CC0
{
    char _unk0x00[0x68];
    unsigned long long n68;
    int n70;
    char _unk0x74[0x4];
};

extern Object_1409A1CC0 g_0000000149994FF0[];   // 0x0000000149994FF0
void PROFCORE_WriteProfileCounters();   // 0x00000001409A1CC0

// 0x00000001409A1DC0
void PROFCORE_DumpAndResetProfile()
{
    PROFCORE_WriteProfileCounters();
    for (int nLocal1 = 0; nLocal1 < 23; ++nLocal1)
    {
        g_0000000149994FF0[nLocal1].n68 = 0;
        g_0000000149994FF0[nLocal1].n70 = 0;
    }
}

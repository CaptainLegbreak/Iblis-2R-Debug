// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143955470;
struct Object_143955470_1;
struct Object_143955470
{
    long long _unk0x00[1];
};
struct Object_143955470_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};


// 0x0000000143955470
void sub_0000000143955470(void* pArg1)
{
    int nLocal1 = 0;
    long long aLocal2[60];
    for (; nLocal1 <= 58; ++nLocal1)
    {
        aLocal2[nLocal1] = 0;
    }
    int nLocal3 = 0;
    for (; nLocal3 < 0x10001; ++nLocal3)
    {
        ++aLocal2[((long long*)pArg1)[nLocal3]];
    }
    void* pLocal4 = 0;
    int nLocal5 = 58;
    for (; nLocal5 > 0; --nLocal5)
    {
        void* pLocal6 = (void*)((unsigned long long)((char*)pLocal4 + aLocal2[nLocal5]) >> 1);
        *(Object_143955470*)&aLocal2[nLocal5] = *(Object_143955470*)&pLocal4;
        pLocal4 = pLocal6;
    }
    int nLocal7 = 0;
    for (; nLocal7 < 0x10001; ++nLocal7)
    {
        int nLocal8 = ((Object_143955470_1*)pArg1)[nLocal7].n00;
        if (nLocal8 > 0)
        {
            ((long long*)pArg1)[nLocal7] = (long long)nLocal8 | aLocal2[nLocal8] << 6;
            ++aLocal2[nLocal8];
        }
    }
}

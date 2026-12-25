// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall VerSetConditionMask(void*, int, unsigned char);
extern "C" __declspec(dllimport) int __stdcall VerifyVersionInfoA(void*, int, void*);
struct Object_14369A740;
struct Object_14369A740
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x8C];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014369A740
unsigned char sub_000000014369A740(int nArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = 0;
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal5;
    unsigned char nLocal6;
    switch (nArg4)
    {
    case 0:
    {
        nLocal3 = 4;
        nLocal4 = 4;
        nLocal5 = 5;
        nLocal6 = 5;
        break;
    }
    case 1:
    {
        nLocal3 = 5;
        nLocal4 = 5;
        nLocal5 = 5;
        nLocal6 = 5;
        break;
    }
    case 2:
    {
        nLocal3 = 1;
        nLocal4 = 1;
        nLocal5 = 3;
        nLocal6 = 3;
        break;
    }
    case 3:
    {
        nLocal3 = 3;
        nLocal4 = 3;
        nLocal5 = 3;
        nLocal6 = 3;
        break;
    }
    case 4:
    {
        nLocal3 = 2;
        nLocal4 = 2;
        nLocal5 = 3;
        nLocal6 = 3;
        break;
    }
    default:
        return 0;
    }
    Object_14369A740 tLocal7;
    memset(&tLocal7, 0, 156);
    tLocal7.n00 = 156;
    tLocal7.n04 = nArg1;
    tLocal7.n08 = nArg2;
    if (nArg3 == 1)
    {
        tLocal7.n10 = 1;
    }
    else
    {
        if (nArg3 == 2)
        {
            tLocal7.n10 = 2;
        }
    }
    pLocal2 = VerSetConditionMask(pLocal2, 2, nLocal3);
    pLocal2 = VerSetConditionMask(pLocal2, 1, nLocal4);
    pLocal2 = VerSetConditionMask(pLocal2, 32, nLocal5);
    pLocal2 = VerSetConditionMask(pLocal2, 16, nLocal6);
    if (nArg3)
    {
        pLocal2 = VerSetConditionMask(pLocal2, 8, 1);
    }
    if (VerifyVersionInfoA(&tLocal7, 51, pLocal2))
    {
        nLocal1 = 1;
    }
    return (unsigned char)nLocal1;
}

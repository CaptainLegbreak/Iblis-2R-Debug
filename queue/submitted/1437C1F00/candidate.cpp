// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatusEx(void*);
struct Empty;
struct Object_1437C1F00;
struct Object_1437C1F00_1;
struct Object_1437C1F00_2;
struct Empty {};
struct Object_1437C1F00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
};
struct Object_1437C1F00_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1437C1F00_2
{
    long long _unk0x00[5];
};

int sub_00000001437C2B70(const Empty&);   // 0x00000001437C2B70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001437C1F00
void* sub_00000001437C1F00(void* pArg1)
{
    static int s_t14B086F00 = sub_00000001437C2B70(Empty{});
    Object_1437C1F00_1 tLocal2 = {};
    Object_1437C1F00 tLocal1;
    tLocal1.n00 = 64;
    if (GlobalMemoryStatusEx(&tLocal1))
    {
        tLocal2.p00 = tLocal1.p08;
        tLocal2.p08 = tLocal1.p28;
        tLocal2.p10 = tLocal1.p10;
        tLocal2.p18 = tLocal1.p30;
        tLocal2.n20 = tLocal1.n04;
    }
    tLocal2.n24 = s_t14B086F00;
    *(Object_1437C1F00_2*)pArg1 = *(Object_1437C1F00_2*)(&tLocal2);
    return pArg1;
}

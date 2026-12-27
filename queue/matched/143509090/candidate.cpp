// 0x0000000143509090  Source/Storm/Archive/src/TACT/ngdp.cpp

struct Object_1409399D0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14034D850
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_143777E80
{
    long long n00;                          // 0x00
};
struct Object_143509090
{
    char* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Local_143509090
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

void sub_0000000143509220(Object_1409399D0* pArg1, unsigned char* pArg2);   // 0x0000000143509220
void sub_000000014034D850(Object_14034D850* pArg1, void** pArg2);   // 0x000000014034D850
namespace bcDebugArgs {
void Truncate(Object_143777E80* pArg1);   // 0x0000000143777E80
}

// 0x0000000143509090
void* sub_0000000143509090(void* pArg1, void* pArg2, void* pArg3)
{
    if (((Object_143509090*)pArg1)->n08 > 0 && ((Object_143509090*)pArg1)->p00[0] == 0)
    {
        Local_143509090 tLocal;
        tLocal.n00 = 0;
        sub_0000000143509220((Object_1409399D0*)pArg1, (unsigned char*)pArg2);
        tLocal.n04 = 0;
        sub_000000014034D850((Object_14034D850*)pArg1, (void**)pArg3);
        tLocal.n08 = 0;
        bcDebugArgs::Truncate((Object_143777E80*)pArg1);
    }
    return (void*)((Object_143509090*)pArg1)->p00;
}

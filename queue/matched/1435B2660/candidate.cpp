// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435AE380;
struct Object_1435FECB0;
struct Object_1435FECB0_2;
enum casResult : int;
struct Object_1435B2660;
struct Object_1435B2660_1;
struct Object_1435B2660;
struct Object_1435B2660_3;
struct Object_1435B2660_4;
struct Object_1435B2660_5;
// given back by value
struct Result_1435B2660_1435AE380
{
    Result_1435B2660_1435AE380(int);
    void* _unk0x00[2];
};
struct Object_1435B2660
{
    long long _unk0x00[2];
};
struct Object_1435B2660_1
{
    void* _unk0x00[2];
};
struct Object_1435B2660_3
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
};
struct Object_1435B2660_4
{
    long long _unk0x00[5];
};
struct Object_1435B2660_5
{
    long long _unk0x00[5];
};

void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
unsigned char sub_000000014357A330(int);   // 0x000000014357A330
Result_1435B2660_1435AE380 sub_00000001435AE380(Object_1435AE380*);   // 0x00000001435AE380
// iblis: differs the object is seen here through a placeholder type of this unit
char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
int sub_00000001435FECB0(Object_1435FECB0*, void*, Object_1435FECB0_2*, void*, void*);   // 0x00000001435FECB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// one object in the frame
struct Group_1435B2660_2
{
    void* pLocal2;
    unsigned int nLocal3;
    Object_1435B2660 tLocal5;
};

// 0x00000001435B2660
unsigned char sub_00000001435B2660(Object_1435B2660_3* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5)
{
    unsigned int nLocal1 = 0;
    Group_1435B2660_2 tGroup2;
    tGroup2.pLocal2 = pArg4;
    tGroup2.nLocal3 = nArg5;
    tGroup2.tLocal5 = *(Object_1435B2660*)(void*)&(const Result_1435B2660_1435AE380&)sub_00000001435AE380((Object_1435AE380*)pArg2);
    int nLocal6 = sub_00000001435FECB0((Object_1435FECB0*)pArg1->pA8, &tGroup2.tLocal5, (Object_1435FECB0_2*)(&tGroup2.pLocal2), pArg3, &nLocal1);
    if (nLocal6)
    {
        if (nLocal6 != 3)
        {
            Object_1435B2660_4 tLocal7;
            sub_000000014355BE40(&tLocal7, pArg2);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\static_container.cpp", 172, "Failed to read file span from static container using key %s. Error (%u): %s", &tLocal7, nLocal6, (void*)sub_00000001435F0750((casResult)nLocal6));
            }
        }
        return sub_000000014357A330(nLocal6);
    }
    if (nLocal1 < nArg5)
    {
        return 3;
    }
    if (nLocal1 != nArg5)
    {
        Object_1435B2660_5 tLocal8;
        sub_000000014355BE40(&tLocal8, pArg2);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\static_container.cpp", 188, "Failed to read file span from static container using key %s. Requested %u bytes at offset %llu but only got %u.", &tLocal8, nArg5, pArg4, nLocal1);
        }
        return 1;
    }
    return 0;
}

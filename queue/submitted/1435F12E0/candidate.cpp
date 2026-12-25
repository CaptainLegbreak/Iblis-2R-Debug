// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1435F12E0;
struct Object_1435F12E0_1;
struct Object_1435F12E0_2;
struct Object_1435F12E0_3;
struct Object_143796A90;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_1435F12E0_3
{
    char _unk0x00[0x1000];
};
struct Object_1435F12E0_2
{
    char _unk0x00[0x30C];
};
struct Object_1435F12E0_1
{
    char _unk0x00[0x30C];
};
struct Object_1435F12E0
{
    char _unk0x00[0x1000];
};
struct Object_143797C50_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_143796A90
{
    void* _unk0x00[108];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001435FA980(void*, int);   // 0x00000001435FA980
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
int bcStrCmp(void*, void*);   // 0x00000001437763E0
void* bcGetExtension(char*);   // 0x000000014378ED70
void sub_000000014378EE30(void*);   // 0x000000014378EE30
int sub_0000000143790790(void*);   // 0x0000000143790790
void* sub_0000000143796A90(Object_143796A90*);   // 0x0000000143796A90
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F12E0
int sub_00000001435F12E0(void* pArg1, IAllocator_415AEB00* pArg2)
{
    IAllocator_415AEB00* pLocal1 = pArg2 ? pArg2 : FOG_GetAllocator();
    IAllocator_415AEB00* pLocal2 = pLocal1;
    if (!sub_00000001437975D0(pArg1))
        return 0;
    Object_143796A90 tLocal3;
    sub_0000000143796A90(&tLocal3);
    int nLocal4 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal3), pArg1, pLocal2);
    if (!sub_000000014033AD30(&nLocal4))
    {
        Object_1435F12E0 tLocal5 = {};
        sub_00000001435FA980(&tLocal5, nLocal4);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 697, (char const*)"Error opening directory '%s'. (reason: %s)", pArg1, &tLocal5);
        int nLocal6 = 8;
        sub_0000000143796AE0(&tLocal3);
        return nLocal6;
    }
    Object_1435F12E0_1 tLocal7 = {};
    Object_143797C50_1 tLocal8;
    while (sub_0000000143797C50((Object_143797C50*)(&tLocal3), &tLocal8))
    {
        if (tLocal8.n08)
            continue;
        sub_0000000140783820(&tLocal7, tLocal8.p00);
        sub_000000014378EE30(&tLocal7);
        if (bcStrCmp(bcGetExtension((char*)tLocal8.p00), (void*)".idx") && bcStrCmp(&tLocal7, (void*)"data") && bcStrCmp(&tLocal7, (void*)"shmem"))
            continue;
        Object_1435F12E0_2 tLocal9 = {};
        sub_0000000140940CE0(&tLocal9, pArg1, tLocal8.p00);
        int nLocal10 = sub_0000000143790790(&tLocal9);
        nLocal4 = nLocal10;
        if (!sub_000000014033AD30(&nLocal4))
        {
            Object_1435F12E0_3 tLocal11 = {};
            sub_00000001435FA980(&tLocal11, nLocal4);
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 729, (char const*)"Error removing file '%s'. (reason: %s)", &tLocal9, &tLocal11);
            int nLocal12 = 8;
            sub_0000000143796AE0(&tLocal3);
            return nLocal12;
        }
    }
    int nLocal13 = 0;
    sub_0000000143796AE0(&tLocal3);
    return nLocal13;
}

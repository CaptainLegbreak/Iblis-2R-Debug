// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F5500;
struct Object_1435F5500_1;
struct Object_1435F5500_2;
struct Object_1435F5500_3;
struct Object_143796A90;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_1435F5500_3
{
    char _unk0x00[0x1000];
};
struct Object_1435F5500_2
{
    char _unk0x00[0x30C];
};
struct Object_1435F5500_1
{
    char _unk0x00[0x30C];
};
struct Object_1435F5500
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
    void* _unk0x10[1];
};
struct Object_143796A90
{
    void* _unk0x00[108];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001435FA980(void*, int);   // 0x00000001435FA980
int bcStrCmp(void*, void*);   // 0x00000001437763E0
void* bcGetExtension(char*);   // 0x000000014378ED70
void sub_000000014378EE30(void*);   // 0x000000014378EE30
int sub_0000000143790790(void*);   // 0x0000000143790790
void* sub_0000000143796A90(Object_143796A90*);   // 0x0000000143796A90
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F5500
int sub_00000001435F5500(void* pArg1, void* pArg2)
{
    Object_143796A90 tLocal1;
    sub_0000000143796A90(&tLocal1);
    int nLocal2 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal1), pArg1, pArg2);
    if (!sub_000000014033AD30(&nLocal2))
    {
        Object_1435F5500 tLocal3 = {};
        sub_00000001435FA980(&tLocal3, nLocal2);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 87, (char const*)"Error opening directory '%s'. (reason: %s)", pArg1, &tLocal3);
        int nLocal4 = 8;
        sub_0000000143796AE0(&tLocal1);
        return nLocal4;
    }
    Object_1435F5500_1 tLocal5 = {};
    Object_143797C50_1 tLocal6;
    while (sub_0000000143797C50((Object_143797C50*)(&tLocal1), &tLocal6))
    {
        if (tLocal6.n08)
            continue;
        sub_0000000140783820(&tLocal5, tLocal6.p00);
        sub_000000014378EE30(&tLocal5);
        if (bcStrCmp(bcGetExtension((char*)tLocal6.p00), (void*)".idx") && bcStrCmp(&tLocal5, (void*)"data") && bcStrCmp(&tLocal5, (void*)"shmem"))
            continue;
        Object_1435F5500_2 tLocal7 = {};
        sub_0000000140940CE0(&tLocal7, pArg1, tLocal6.p00);
        int nLocal8 = sub_0000000143790790(&tLocal7);
        nLocal2 = nLocal8;
        if (!sub_000000014033AD30(&nLocal2))
        {
            Object_1435F5500_3 tLocal9 = {};
            sub_00000001435FA980(&tLocal9, nLocal2);
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 119, (char const*)"Error removing file '%s'. (reason: %s)", &tLocal7, &tLocal9);
            int nLocal10 = 8;
            sub_0000000143796AE0(&tLocal1);
            return nLocal10;
        }
    }
    int nLocal11 = 0;
    sub_0000000143796AE0(&tLocal1);
    return nLocal11;
}

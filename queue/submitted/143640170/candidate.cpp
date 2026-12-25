// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143640170;
struct Object_143640170_1;
struct Object_143643720;
struct Object_143643720_1;
struct Object_143640170_1
{
    char _unk0x00;
};
struct Object_143640170
{
    Object_143643720_1** p00;               // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_143643720* p18;                  // 0x18
    void* _unk0x20[1];
};
struct Object_143643720
{
    void* _unk0x00[5];
};

int sub_000000014363F880(void*, void*, void*, void*, unsigned int);   // 0x000000014363F880
void* sub_0000000143643720(Object_143643720*, Object_143643720_1*, void*);   // 0x0000000143643720
void sub_00000001436438D0(void*);   // 0x00000001436438D0
void* sub_00000001436439F0(void*);   // 0x00000001436439F0
int sub_00000001436451C0(void*);   // 0x00000001436451C0
void* bcGetFilePos(void*);   // 0x0000000143791750
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143640170
int sub_0000000143640170(Object_143643720_1** pArg1, void* pArg2, int* pArg3, int* pArg4, void* pArg5, int nArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    long long nLocal3 = (long long)bcGetFilePos(pArg2);
    Object_143643720 tLocal4;
    sub_0000000143643720(&tLocal4, *pArg1, pArg2);
    Object_143640170 tLocal5;
    tLocal5.p00 = pArg1;
    tLocal5.p08 = &nLocal1;
    tLocal5.p10 = &nLocal2;
    tLocal5.p18 = &tLocal4;
    Object_143640170_1 tLocal6 = {};
    int nLocal7 = sub_000000014363F880(pArg1, sub_00000001436439F0(&tLocal6), &tLocal5, pArg5, nArg6);
    if (nLocal7 != 0)
    {
        int nLocal8 = nLocal7;
        sub_00000001436438D0(&tLocal4);
        return nLocal8;
    }
    nLocal7 = sub_00000001436451C0(&tLocal4);
    if (nLocal7 != 0)
    {
        int nLocal9 = nLocal7;
        sub_00000001436438D0(&tLocal4);
        return nLocal9;
    }
    unsigned long long nLocal10 = (long long)bcGetFilePos(pArg2) - nLocal3;
    if (nLocal10 > 0xFFFFFFFF)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x6A5, (char const*)"Sorted KMT section exceeds addressable limits.");
        int nLocal11 = 1;
        sub_00000001436438D0(&tLocal4);
        return nLocal11;
    }
    *pArg3 = nLocal1;
    *pArg4 = (int)nLocal10;
    int nLocal12 = 0;
    sub_00000001436438D0(&tLocal4);
    return nLocal12;
}

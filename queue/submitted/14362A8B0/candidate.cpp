// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362A8B0;
struct Object_14362A8B0_1;
struct Object_14362A8B0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_14362A8B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

void* sub_00000001435FCAB0(void*);   // 0x00000001435FCAB0
void sub_00000001435FD020(void*, unsigned int);   // 0x00000001435FD020
int sub_00000001435FD270(void*);   // 0x00000001435FD270
int sub_000000014362BC20(void*, void*, unsigned char, unsigned char, void*, int, void*, void*);   // 0x000000014362BC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014362A8B0
int sub_000000014362A8B0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    Object_14362A8B0 tLocal2;
    tLocal2.p00 = nullptr;
    tLocal2.n08 = -1;
    int nLocal3 = sub_000000014362BC20(pArg1, pArg2, 0, 1, nullptr, 0, &nLocal1, &tLocal2);
    if (nLocal3 != 0)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x46C, (char const*)"Failed to get the number of resident spanList for a key.");
        return nLocal3;
    }
    sub_00000001435FD020(pArg3, nLocal1);
    Object_14362A8B0_1 tLocal4;
    tLocal4.p00 = nullptr;
    tLocal4.n08 = -1;
    int nLocal5 = sub_00000001435FD270(pArg3);
    void* pLocal6 = sub_00000001435FCAB0(pArg3);
    nLocal3 = sub_000000014362BC20(pArg1, pArg2, 0, 1, pLocal6, nLocal5, &nLocal1, &tLocal4);
    if (nLocal3 != 0)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x47A, (char const*)"Failed to query resident spanList of a key.");
        return nLocal3;
    }
    return nLocal3;
}

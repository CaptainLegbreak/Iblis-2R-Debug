// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F1FD0;
struct Object_1435F1FD0_1;
struct Object_1435F1FD0_2;
struct Object_1435F1FD0_2
{
    char _unk0x00[0x28];
};
struct Object_1435F1FD0_1
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F1FD0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool sub_00000001435F1E80(void*);   // 0x00000001435F1E80
void* sub_00000001435FAEE0(void*, void*);   // 0x00000001435FAEE0
int sub_00000001436165E0(void*, void*, unsigned char, void*);   // 0x00000001436165E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F1FD0
int sub_00000001435F1FD0(Object_1435F1FD0* pArg1, void* pArg2, int* pArg3)
{
    if (!sub_00000001435F1E80(pArg1))
        return 6;
    void* pLocal1 = &pArg1->n58;
    Object_1435F1FD0_1 tLocal2;
    int nLocal3 = sub_00000001436165E0(pLocal1, pArg2, 0, &tLocal2);
    if (nLocal3 != 0)
        return nLocal3;
    if (tLocal2.n08 < 30)
    {
        Object_1435F1FD0_2 tLocal4;
        sub_00000001435FAEE0(&tLocal4, pArg2);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 942, (char const*)"invalid file size detected for key '%s'", &tLocal4);
        *pArg3 = 0;
        return 9;
    }
    *pArg3 = tLocal2.n08 - 30;
    return 0;
}

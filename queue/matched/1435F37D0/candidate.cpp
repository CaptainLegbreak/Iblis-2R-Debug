// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F37D0;
struct Object_1435F37D0_1;
struct Object_1435F37D0_2;
struct Object_1435F37D0_3;
struct Object_1435F37D0_4;
struct Object_1435F37D0_4
{
    char _unk0x00[0x28];
};
struct Object_1435F37D0_3
{
    Object_1435F37D0_2* p00;                // 0x00
    int n08;                                // 0x08
};
struct Object_1435F37D0_2
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
};
struct Object_1435F37D0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F37D0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
bool sub_00000001435F1E80(void*);   // 0x00000001435F1E80
void* sub_00000001435FAEE0(void*, void*);   // 0x00000001435FAEE0
int sub_0000000143616D30(void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143616D30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F37D0
int sub_00000001435F37D0(Object_1435F37D0* pArg1, void* pArg2, Object_1435F37D0_3* pArg3)
{
    if (!sub_00000001435F1E80(pArg1))
        return 6;
    Object_1435F37D0_1 tLocal1;
    tLocal1.p00 = &pArg3->p00->n1E;
    tLocal1.n08 = pArg3->n08;
    void* pLocal2 = &pArg1->n58;
    int nLocal3 = sub_0000000143616D30(pLocal2, pArg2, 0, &tLocal1, 1);
    if (nLocal3 != 0)
    {
        Object_1435F37D0_4 tLocal4;
        sub_00000001435FAEE0(&tLocal4, pArg2);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x5E7, (char const*)"Failed to update residency for key '%s'. Error (%u): %s", &tLocal4, nLocal3, sub_00000001435F0750(nLocal3));
    }
    return nLocal3;
}

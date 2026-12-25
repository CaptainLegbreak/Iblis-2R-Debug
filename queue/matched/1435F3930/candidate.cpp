// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F3930;
struct Object_1435F3930_1;
struct Object_1435F54C0;
struct Object_143617150;
struct Object_143617150_4;
struct Object_1435F3930_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F3930
{
    void* _unk0x00[2];
};
struct Object_1435F54C0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                      // 0x58
};
struct Object_143617150_4
{
    char _unk0x00[0x10];
};

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
void sub_00000001435FCD70(void*, void*, int);   // 0x00000001435FCD70
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0
int sub_0000000143617150(Object_143617150*, Object_143617150_4*, int, unsigned char);   // 0x0000000143617150
int sub_00000001436172A0(void*, void*, unsigned char, void*);   // 0x00000001436172A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F3930
int sub_00000001435F3930(Object_1435F54C0* pArg1, Object_143617150_4* pArg2, int nArg3)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    if (pArg1->n28 == 2)
        return 5;
    if (nArg3 == 0)
        return 0;
    Object_1435F3930 tLocal1;
    sub_00000001435F54C0(&tLocal1, pArg1);
    bool bLocal2 = sub_00000001435FCC30(&tLocal1);
    if (bLocal2)
        sub_00000001435FD2B0(&tLocal1);
    if (!bLocal2)
    {
        Object_143617150* pLocal3 = (Object_143617150*)(&pArg1->n58);
        int nLocal4 = sub_0000000143617150(pLocal3, pArg2, nArg3, 0);
        if (nLocal4 != 0)
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x608, (char const*)"Failed to delete keys. Error (%u): %s", nLocal4, sub_00000001435F0750(nLocal4));
        int nLocal5 = nLocal4;
        sub_00000001435FB9E0(&tLocal1);
        return nLocal5;
    }
    for (unsigned int nLocal6 = 0; nLocal6 < nArg3; ++nLocal6)
    {
        void* pLocal7 = &pArg1->n58;
        Object_1435F3930_1 tLocal8;
        int nLocal9 = sub_00000001436172A0(pLocal7, &pArg2[(unsigned long long)nLocal6], 0, &tLocal8);
        if (nLocal9 != 0)
        {
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x615, (char const*)"Failed to delete keys. Error (%u): %s", nLocal9, sub_00000001435F0750(nLocal9));
            int nLocal10 = nLocal9;
            sub_00000001435FB9E0(&tLocal1);
            return nLocal10;
        }
        sub_00000001435FCD70(&tLocal1, &pArg2[(unsigned long long)nLocal6], tLocal8.n08);
    }
    int nLocal11 = 0;
    sub_00000001435FB9E0(&tLocal1);
    return nLocal11;
}

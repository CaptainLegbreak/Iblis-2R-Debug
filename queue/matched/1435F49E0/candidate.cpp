// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F49E0;
struct Object_1435F49E0_1;
struct Object_1435F49E0_2;
struct Object_1435F49E0_3;
struct Object_1435F49E0_4;
struct Object_1435F49E0_5;
struct Object_1435F49E0_6;
struct Object_1435F49E0_7;
struct Object_1435F49E0_8;
struct Object_1435F49E0_8
{
    char _unk0x00[0x28];
};
struct Object_1435F49E0_7
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F49E0_6
{
    char _unk0x00[0x28];
};
struct Object_1435F49E0_5
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F49E0_4
{
    char _unk0x00[0x28];
};
struct Object_1435F49E0_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F49E0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
};
struct Object_1435F49E0_1
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_1435F49E0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                      // 0x58
};

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435FAEB0(void*, void*);   // 0x00000001435FAEB0
int sub_0000000143616D30(void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143616D30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F49E0
int sub_00000001435F49E0(Object_1435F49E0* pArg1, Object_1435F49E0_2* pArg2, Object_1435F49E0_1* pArg3)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    if (pArg1->n28 == 2)
        return 5;
    unsigned long long nLocal1 = (unsigned long long)pArg3->n08 + pArg3->n00;
    unsigned long long nLocal2 = (unsigned long long)(unsigned int)(pArg2->n18 - 30);
    if (pArg2->n18 == 0 || nLocal1 > nLocal2)
        return 10;
    if (!pArg2->n21 && pArg2->n20)
    {
        if (pArg3->n00 == 0)
        {
            Object_1435F49E0_3 tLocal3;
            tLocal3.p00 = nullptr;
            tLocal3.n08 = pArg3->n08 + 30;
            void* pLocal4 = &pArg1->n58;
            int nLocal5 = sub_0000000143616D30(pLocal4, &pArg2->n00, 0, &tLocal3, 1);
            if (nLocal5 != 0)
            {
                Object_1435F49E0_4 tLocal6;
                sub_00000001435FAEB0(&tLocal6, &pArg2->n00);
                LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x771, (char const*)"Failed to update residency for handle key '%s'. Error (%u): %s", &tLocal6, nLocal5, sub_00000001435F0750(nLocal5));
            }
            else
                pArg2->n21 = 1;
            return nLocal5;
        }
        void* pLocal7 = &pArg1->n58;
        Object_1435F49E0_5 tLocal8;
        tLocal8.p00 = nullptr;
        tLocal8.n08 = 30;
        int nLocal9 = sub_0000000143616D30(pLocal7, &pArg2->n00, 0, &tLocal8, 1);
        if (nLocal9 != 0)
        {
            Object_1435F49E0_6 tLocal10;
            sub_00000001435FAEB0(&tLocal10, &pArg2->n00);
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x783, (char const*)"Failed to update header residency for handle key '%s'. Error (%u): %s", &tLocal10, nLocal9, sub_00000001435F0750(nLocal9));
            return nLocal9;
        }
        pArg2->n21 = 1;
    }
    if (pArg3->n08 == 0)
        return 0;
    Object_1435F49E0_7 tLocal11;
    tLocal11.p00 = (void*)(pArg3->n00 + 30);
    tLocal11.n08 = pArg3->n08;
    void* pLocal12 = &pArg1->n58;
    int nLocal13 = sub_0000000143616D30(pLocal12, &pArg2->n00, 0, &tLocal11, 1);
    if (nLocal13 != 0)
    {
        Object_1435F49E0_8 tLocal14;
        sub_00000001435FAEB0(&tLocal14, &pArg2->n00);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x795, (char const*)"Failed to update data residency for handle key '%s'. Error (%u): %s", &tLocal14, nLocal13, sub_00000001435F0750(nLocal13));
    }
    return nLocal13;
}

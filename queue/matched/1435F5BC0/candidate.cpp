// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F5BC0;
struct Object_1435F5BC0_1;
struct Object_1435F5BC0_2;
struct Object_1435F5BC0_3;
struct Object_1435F5BC0_3
{
    char _unk0x00[0x10];
};
struct Object_1435F5BC0_2
{
    char _unk0x00[0x1E];
};
struct Object_1435F5BC0_1
{
    Object_1435F5BC0_2* p00;                // 0x00
    int n08;                                // 0x08
};
struct Object_1435F5BC0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435FBA40(void*, unsigned int);   // 0x00000001435FBA40
void* sub_00000001435FBAB0(void*, unsigned int);   // 0x00000001435FBAB0
void sub_00000001435FC9E0(void*);   // 0x00000001435FC9E0
void sub_00000001435FCA20(void*);   // 0x00000001435FCA20
void* sub_00000001435FCAB0(void*);   // 0x00000001435FCAB0
void* sub_00000001435FCAD0(void*);   // 0x00000001435FCAD0
void sub_00000001435FD020(void*, unsigned int);   // 0x00000001435FD020
void sub_00000001435FD120(void*, unsigned int);   // 0x00000001435FD120
int sub_00000001436165E0(void*, void*, unsigned char, void*);   // 0x00000001436165E0
int sub_0000000143617570(void*, void*, void*, int, void*);   // 0x0000000143617570
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F5BC0
int sub_00000001435F5BC0(Object_1435F5BC0* pArg1, void* pArg2, void* pArg3)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    void* pLocal1 = &pArg1->n58;
    unsigned int nLocal2 = 0;
    int nLocal3 = sub_0000000143617570(pLocal1, nullptr, nullptr, 0, &nLocal2);
    if (nLocal3 != 0)
        return nLocal3;
    sub_00000001435FD120(pArg2, nLocal2);
    sub_00000001435FD020(pArg3, nLocal2);
    unsigned int nLocal4 = 0;
    unsigned int nLocal5 = nLocal2;
    void* pLocal6 = sub_00000001435FCAB0(pArg3);
    void* pLocal7 = sub_00000001435FCAD0(pArg2);
    nLocal3 = sub_0000000143617570(pLocal1, pLocal7, pLocal6, nLocal5, &nLocal4);
    if (nLocal3 != 0)
    {
        sub_00000001435FCA20(pArg2);
        sub_00000001435FC9E0(pArg3);
        return nLocal3;
    }
    if (nLocal4 < nLocal2)
    {
        LogWrite((char const*)"casc", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 243, (char const*)"Short scan due to another process.");
        nLocal2 = nLocal4;
        sub_00000001435FD120(pArg2, nLocal4);
        sub_00000001435FD020(pArg3, nLocal4);
    }
    for (unsigned int nLocal8 = 0; nLocal8 < nLocal2; ++nLocal8)
    {
        Object_1435F5BC0_1* pLocal9 = (Object_1435F5BC0_1*)sub_00000001435FBA40(pArg3, nLocal8);
        ++pLocal9->p00;
        pLocal9->n08 -= 30;
        if (pLocal9->n08 == 0)
        {
            Object_1435F5BC0_3 tLocal10;
            nLocal3 = sub_00000001436165E0(pLocal1, sub_00000001435FBAB0(pArg2, nLocal8), 0, &tLocal10);
            if (nLocal3 != 0)
            {
                pLocal9->p00 = (Object_1435F5BC0_2*)-1;
                pLocal9->n08 = -1;
            }
        }
    }
    return 0;
}

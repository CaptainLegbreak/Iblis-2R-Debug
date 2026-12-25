// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437D1680;
struct Object_14365D5A0;
struct Object_14365D5A0_1;
struct Object_14365D5A0_2;
struct Object_14365D5A0_3;
struct Object_14365D5A0
{
    unsigned char n00;                  // 0x00
};
struct Object_14365D5A0_1
{
    void* _unk0x00[32];
};
struct Object_14365D5A0_2
{
    void* _unk0x00[32];
};
struct Object_14365D5A0_3
{
    long long _unk0x00[32];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_000000014365D280(int);   // 0x000000014365D280
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
unsigned long sub_0000000143790790(char const*);   // 0x0000000143790790
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
int sub_00000001437914B0(void**, long long);   // 0x00000001437914B0
int sub_00000001437D1680(Object_1437D1680*, void**, int, unsigned long long, unsigned long long);   // 0x00000001437D1680
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014365D5A0
int sub_000000014365D5A0(void* pArg1, unsigned int nArg2, void* pArg3, Object_14365D5A0* pArg4)
{
    int nLocal1 = sub_0000000143790790((char const*)pArg1);
    pArg4->n00 = !sub_00000001437906D0(pArg1) ? 1 : 0;
    void* pLocal2;
    sub_00000001437905E0(&pLocal2);
    int nLocal3 = sub_0000000143791140(&pLocal2, pArg1, 1, 0);
    if (!sub_000000014033AD30(&nLocal3))
    {
        Object_14365D5A0_1 tLocal4;
        sub_0000000143537150(&tLocal4, &nLocal3);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp", 110, "Failed to open shmem control file '%s'. Error (%u): %s", pArg1, nLocal3, &tLocal4);
        int nLocal5 = sub_000000014365D280(nLocal3);
        sub_0000000143790650(&pLocal2);
        return nLocal5;
    }
    if (pArg4->n00)
    {
        int nLocal6 = sub_00000001437914B0(&pLocal2, (unsigned long long)nArg2);
        nLocal3 = nLocal6;
        if (!sub_000000014033AD30(&nLocal3))
        {
            Object_14365D5A0_2 tLocal7;
            sub_0000000143537150(&tLocal7, &nLocal3);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp", 123, "Failed to resize shmem control file '%s'. Error (%u): %s", pArg1, nLocal3, &tLocal7);
            int nLocal8 = sub_000000014365D280(nLocal3);
            sub_0000000143790650(&pLocal2);
            return nLocal8;
        }
    }
    int nLocal9 = sub_00000001437D1680((Object_1437D1680*)pArg3, &pLocal2, 1, 0, 0);
    nLocal3 = nLocal9;
    if (!sub_000000014033AD30(&nLocal3))
    {
        Object_14365D5A0_3 tLocal10;
        sub_0000000143537150(&tLocal10, &nLocal3);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control.win32.cpp", 135, "Failed to map shmem control file '%s'. Error (%u): %s", pArg1, nLocal3, &tLocal10);
        int nLocal11 = sub_000000014365D280(nLocal3);
        sub_0000000143790650(&pLocal2);
        return nLocal11;
    }
    int nLocal12 = 0;
    sub_0000000143790650(&pLocal2);
    return nLocal12;
}

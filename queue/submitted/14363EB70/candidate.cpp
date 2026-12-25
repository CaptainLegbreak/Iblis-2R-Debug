// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143644E30;
struct Object_1437D1680;
struct Object_14363EB70;
struct Object_14363EB70_1;
struct Object_14363EB70_2;
struct Object_14363EB70
{
    void* _unk0x00[4];
};
struct Object_14363EB70_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x24];
    void* p48;                          // 0x48
    int n50;                            // 0x50
};
struct Object_14363EB70_2
{
    long long _unk0x00[32];
};

struct Object_14363ED40
{
    int sub_000000014363ED40();   // 0x000000014363ED40
    void* _unk0x00[1];
};
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void sub_00000001436435C0(void*, void*, void*, void*);   // 0x00000001436435C0
int sub_0000000143644E30(Object_143644E30*);   // 0x0000000143644E30
int sub_00000001436477B0(int);   // 0x00000001436477B0
void* bcGetFileSize(void*);   // 0x0000000143791470
int sub_00000001437D1680(Object_1437D1680*, void**, int, unsigned long long, unsigned long long);   // 0x00000001437D1680
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363EB70
int sub_000000014363EB70(Object_14363EB70_1* pArg1, void* pArg2)
{
    void* pLocal1 = bcGetFileSize(pArg2);
    if (!pLocal1 || pLocal1 > (void*)0xFFFFFFFFLL)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x444, "Invalid KMT file size '%llu'.", pLocal1);
        return 9;
    }
    Object_14363EB70 tLocal2;
    sub_00000001436435C0(&tLocal2, pArg1, &pLocal1, pArg2);
    if (pArg1->n10 == 2)
    {
        int nLocal3 = sub_0000000143644E30((Object_143644E30*)(&tLocal2));
        if (nLocal3)
        {
            return nLocal3;
        }
    }
    else
    {
        int nLocal4 = sub_00000001437D1680((Object_1437D1680*)(&pArg1->p18), (void**)pArg2, 1, 0, 0);
        if (!sub_000000014033AD30(&nLocal4))
        {
            Object_14363EB70_2 tLocal5;
            sub_0000000143537150(&tLocal5, &nLocal4);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x466, "Failed to bind KMT shared memory. Error (%u): %s", nLocal4, &tLocal5);
            return sub_00000001436477B0(nLocal4);
        }
        pArg1->p48 = pArg1->p18;
        pArg1->n50 = pArg1->n20;
    }
    return ((Object_14363ED40*)pArg1)->sub_000000014363ED40();
}

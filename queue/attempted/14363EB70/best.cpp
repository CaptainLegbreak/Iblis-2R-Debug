// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363EB70;
struct Object_14363EB70_1;
struct Object_14363EB70_2;
struct Object_14363EB70_2
{
    char _unk0x00[0x100];
};
struct Object_14363EB70_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x24];
    void* p48;                              // 0x48
    int n50;                                // 0x50
};
struct Object_14363EB70
{
    char _unk0x00[0x20];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_000000014363ED40(void*);   // 0x000000014363ED40
void* sub_00000001436435C0(void*, void*, void*, void*);   // 0x00000001436435C0
int sub_0000000143644E30(void*);   // 0x0000000143644E30
int sub_00000001436477B0(int);   // 0x00000001436477B0
void* bcGetFileSize(void*);   // 0x0000000143791470
int sub_00000001437D1680(void*, void*, int, void*, void*);   // 0x00000001437D1680
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363EB70
int sub_000000014363EB70(Object_14363EB70_1* pArg1, void* pArg2)
{
    void* pLocal1 = bcGetFileSize(pArg2);
    if (!pLocal1 || pLocal1 > (void*)0xFFFFFFFF)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x444, (char const*)"Invalid KMT file size '%llu'.", pLocal1);
        return 9;
    }
    Object_14363EB70 tLocal2;
    sub_00000001436435C0(&tLocal2, pArg1, &pLocal1, pArg2);
    if (pArg1->n10 == 2)
    {
        int nLocal3 = sub_0000000143644E30(&tLocal2);
        if (nLocal3 != 0)
            return nLocal3;
    }
    else
    {
        int nLocal4 = sub_00000001437D1680(&pArg1->p18, pArg2, 1, nullptr, nullptr);
        if (!sub_000000014033AD30(&nLocal4))
        {
            Object_14363EB70_2 tLocal5;
            sub_0000000143537150(&tLocal5, &nLocal4);
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x466, (char const*)"Failed to bind KMT shared memory. Error (%u): %s", nLocal4, &tLocal5);
            return sub_00000001436477B0(nLocal4);
        }
        pArg1->p48 = pArg1->p18;
        pArg1->n50 = pArg1->n20;
    }
    return sub_000000014363ED40(pArg1);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363C5F0;
struct Object_14363C5F0_1;
struct Object_14363C5F0_2;
struct Object_14363C5F0_2
{
    char _unk0x00[0x100];
};
struct Object_14363C5F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_14363C5F0
{
    Object_14363C5F0_1* p00;                // 0x00
    void* p08;                              // 0x08
    int* p10;                               // 0x10
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_0000000143790790(void*);   // 0x0000000143790790
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363C5F0
void sub_000000014363C5F0(Object_14363C5F0* pArg1, void* pArg2)
{
    if (pArg1->p00->n10 == 2)
        return;
    sub_0000000140940CE0(pArg1->p08, pArg1->p00->p08, pArg2);
    int nLocal1 = sub_0000000143790790(pArg1->p08);
    *pArg1->p10 = nLocal1;
    if (!sub_000000014033AD30(pArg1->p10))
    {
        Object_14363C5F0_2 tLocal2;
        sub_0000000143537150(&tLocal2, pArg1->p10);
        LogWrite((char const*)"casc", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 401, (char const*)"Failed to delete table file '%s'. Error (%u): %s", pArg1->p00->p08, *pArg1->p10, &tLocal2);
    }
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143644E30;
struct Object_143644E30_1;
struct Object_143644E30_2;
struct Object_143644E30_3;
struct Object_143644E30_3
{
    char _unk0x00[0x100];
};
struct Object_143644E30_2
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_143644E30_1
{
    Object_143644E30_2* p00;                // 0x00
    char _unk0x08[0x40];
    void* p48;                              // 0x48
    unsigned int n50;                       // 0x50
};
struct Object_143644E30
{
    Object_143644E30_1* p00;                // 0x00
    unsigned int* p08;                      // 0x08
    void* p10;                              // 0x10
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_00000001436477B0(int);   // 0x00000001436477B0
int sub_00000001437918A0(void**, void*, int, unsigned long long, int*);   // 0x00000001437918A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143644E30
int sub_0000000143644E30(Object_143644E30* pArg1)
{
    pArg1->p00->n50 = *pArg1->p08;
    void* pLocal1 = pArg1->p00->p00->Slot1((void*)(unsigned long long)pArg1->p00->n50, 16);
    pArg1->p00->p48 = pLocal1;
    int nLocal2 = 0;
    int nLocal3 = sub_00000001437918A0((void**)pArg1->p10, pArg1->p00->p48, pArg1->p00->n50, 0, &nLocal2);
    if (!sub_000000014033AD30(&nLocal3) || nLocal2 != pArg1->p00->n50)
    {
        Object_143644E30_3 tLocal4;
        sub_0000000143537150(&tLocal4, &nLocal3);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x452, (char const*)"Failed to read KMT file data. Error (%u): %s", nLocal3, &tLocal4);
        return sub_00000001436477B0(nLocal3);
    }
    return 0;
}

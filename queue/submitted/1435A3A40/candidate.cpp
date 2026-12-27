// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1435A3A40;
struct Object_1435A3A40_1;
struct Object_1435A3A40_2;
struct Object_1435A3A40_3;
struct Object_1435A3A40_4;
struct Object_1435A3A40_5;
struct Object_1435A3A40_5
{
    char _unk0x00[0x100];
};
struct Object_1435A3A40_4
{
    char _unk0x00[0x100];
};
struct Object_1435A3A40_3
{
    char _unk0x00[0x100];
};
struct Object_1435A3A40_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1435A3A40_1
{
    char _unk0x00[0x18];
};
struct Object_1435A3A40
{
    char _unk0x00[0x310];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void sub_000000014356B010(void*, void*, void*);   // 0x000000014356B010
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001435A4520(void*, void*, void*);   // 0x00000001435A4520
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435A3A40
unsigned char sub_00000001435A3A40(void* pArg1, void* pArg2, Object_1435A3A40_2* pArg3)
{
    Object_1435A3A40 tLocal1;
    bool bLocal2 = sub_00000001435A4520(&tLocal1, pArg1, pArg2);
    if (Byte(bLocal2) != Byte(0))
        return bLocal2;
    Object_1435A3A40_1 tLocal3;
    sub_000000014356B010(&tLocal3, &pArg3->n00, (void*)16);
    void* pLocal4;
    Class_1434F20F0_0(&pLocal4);
    int nLocal5 = sub_0000000143791140(&pLocal4, &tLocal1, 4, 0);
    int nLocal6 = nLocal5;
    if (!sub_000000014033AD30(&nLocal6))
    {
        Object_1435A3A40_3 tLocal7;
        sub_0000000143537150(&tLocal7, &nLocal6);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp", 139, (char const*)"Failed to open armadillo key file: %s. Error (%u): %s", &tLocal1, nLocal6, &tLocal7);
        unsigned char nLocal8 = 1;
        sub_0000000143790650(&pLocal4);
        return nLocal8;
    }
    int nLocal9 = 0;
    int nLocal10 = bcWriteFile(&pLocal4, &pArg3->n00, 16, &nLocal9);
    nLocal6 = nLocal10;
    if (!sub_000000014033AD30(&nLocal6))
    {
        Object_1435A3A40_4 tLocal11;
        sub_0000000143537150(&tLocal11, &nLocal6);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp", 149, (char const*)"Failed to write armadillo key file: %s. Error (%u): %s", &tLocal1, nLocal6, &tLocal11);
        unsigned char nLocal12 = 1;
        sub_0000000143790650(&pLocal4);
        return nLocal12;
    }
    int nLocal13 = bcWriteFile(&pLocal4, &tLocal3, 4, &nLocal9);
    nLocal6 = nLocal13;
    if (!sub_000000014033AD30(&nLocal6))
    {
        Object_1435A3A40_5 tLocal14;
        sub_0000000143537150(&tLocal14, &nLocal6);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp", 158, (char const*)"Failed to write armadillo key file: %s. Error (%u): %s", &tLocal1, nLocal6, &tLocal14);
        unsigned char nLocal15 = 1;
        sub_0000000143790650(&pLocal4);
        return nLocal15;
    }
    bcCloseFile(&pLocal4);
    unsigned char nLocal16 = 0;
    sub_0000000143790650(&pLocal4);
    return nLocal16;
}

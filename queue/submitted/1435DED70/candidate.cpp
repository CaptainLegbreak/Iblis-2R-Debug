// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435DED70;
struct Object_1435DED70_1;
struct Object_1435DED70_2;
struct sub_000000014B07BEB4_Static;
struct Object_1435DED70_2
{
    char _unk0x00[0x100];
};
struct Object_1435DED70_1
{
    char _unk0x00[0x2];
    unsigned char an02[1];                  // 0x02
};
struct Object_1435DED70
{
    char _unk0x00[0x80];
};
struct sub_000000014B07BEB4_Static
{
    sub_000000014B07BEB4_Static(int);   // 0x0000000140548280
    void* _unk0x00[1];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int sub_0000000140547540(void*, int);   // 0x0000000140547540
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
int bcGetPid();   // 0x0000000143793920
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DED70
unsigned char sub_00000001435DED70(void* pArg1, int nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    Object_1435DED70 tLocal1;
    if (nArg3)
    {
        static sub_000000014B07BEB4_Static s_t14B07BEB4(0);
        int nLocal2 = bcGetPid();
        sub_0000000140BC0310(&tLocal1, (void*)"index_group.%u.%u", nLocal2, sub_0000000140547540(&s_t14B07BEB4, 5));
    }
    else
        sub_0000000140BC0310(&tLocal1, (void*)"archive_%u.index", nArg2);
    Object_1435DED70_1* pLocal3 = (Object_1435DED70_1*)strlen((const char*)pArg1);
    if (&pLocal3->an02[strlen((const char*)(&tLocal1))] > (unsigned char*)780)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 320, (char const*)"Path '%s' is too long to create index file.", pArg1);
        return 3;
    }
    sub_0000000140940CE0(pArg5, pArg1, &tLocal1);
    int nLocal4 = sub_0000000143791140(pArg4, pArg5, 4, 0);
    int nLocal5 = nLocal4;
    if (!sub_000000014033AD30(&nLocal5))
    {
        Object_1435DED70_2 tLocal6;
        sub_0000000143537150(&tLocal6, &nLocal5);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 331, (char const*)"Failed to open index file for reading. Error (%u): %s", nLocal5, &tLocal6);
        return 1;
    }
    return 0;
}

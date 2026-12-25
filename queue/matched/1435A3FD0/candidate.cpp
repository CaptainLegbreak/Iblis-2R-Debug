// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435A3FD0;
struct Object_1435A3FD0_1;
struct Object_1435A3FD0_2;
struct Object_1435A3FD0_2
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1435A3FD0_1
{
    char _unk0x00[0x310];
};
struct Object_1435A3FD0
{
    char _unk0x00[0x310];
};

bool sub_0000000140362310(char*);   // 0x0000000140362310
void* sub_00000001435A45A0(void*, void*, void*);   // 0x00000001435A45A0
void sub_00000001435A45E0(void*);   // 0x00000001435A45E0
void PathJoin(char*, unsigned long long, char const*, char const*);   // 0x000000014378E7B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435A3FD0
unsigned char sub_00000001435A3FD0(void* pArg1, int nArg2, void* pArg3, Object_1435A3FD0* pArg4)
{
    if (sub_0000000140362310((char*)pArg3))
        return 3;
    if (!pArg4)
    {
        Object_1435A3FD0 tLocal1;
        sub_00000001435A45E0(&tLocal1);
        pArg4 = &tLocal1;
    }
    Object_1435A3FD0_1 tLocal2;
    long long nLocal3 = (long long)sub_00000001435A45A0(&tLocal2, &pArg3, (void*)".ak");
    if (&((Object_1435A3FD0_2*)strlen((const char*)pArg4))->an01[nLocal3] > (unsigned char*)780)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp", 33, (char const*)"Path to armadillo key '%s' is too long. It exceeds %d characters.", pArg3, 780);
        return 1;
    }
    PathJoin((char*)pArg1, (unsigned long long)(unsigned int)nArg2, (char const*)pArg4, (char const*)(&tLocal2));
    return 0;
}

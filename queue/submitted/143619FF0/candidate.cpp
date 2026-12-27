// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143619FF0;
struct Object_143619FF0_1;
struct Object_143619FF0_2;
struct Object_143619FF0_3;
struct Object_143619FF0_3
{
    char _unk0x00[0x9];
};
struct Object_143619FF0_2
{
    char _unk0x00[0x10];
};
struct Object_143619FF0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned long long n40;                 // 0x40
};
struct Object_143619FF0
{
    char _unk0x00[0x10];
};

namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014361AE80(void*, void*);   // 0x000000014361AE80
void sub_000000014361AF80(void*, int, unsigned int, void*);   // 0x000000014361AF80
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143619FF0
int sub_0000000143619FF0(Object_143619FF0_1* pArg1, int nArg2, Object_143619FF0_3* pArg3, Object_143619FF0_2* pArg4)
{
    int nLocal1 = 0;
    Object_143619FF0 tLocal2;
    sub_000000014361AE80(&tLocal2, bcString::Data(&pArg1->n18));
    unsigned int nLocal3 = (unsigned int)(pArg1->n40 / 0x40000000);
    if (nLocal3 > 1023)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x866, (char const*)"Invalid maximum container size '%llu' detected.", pArg1->n40);
        if (pArg1->n38 == 4)
            return 1;
        else
            return 9;
    }
    sub_000000014361AF80(&tLocal2, nArg2, nLocal3, pArg4);
    for (unsigned int nLocal4 = 0; nLocal4 < 16; ++nLocal4)
    {
        memcpy(&pArg3[(unsigned long long)nLocal4], (const void*)(&pArg4[(unsigned long long)nLocal4]), 9);
    }
    return nLocal1;
}

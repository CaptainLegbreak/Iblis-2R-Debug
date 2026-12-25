// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143622D30;
struct Object_143622D30_1;
struct Object_143622FC0;
struct Object_143625F00;
struct Object_143622D30_1
{
    char _unk0x00[0x1E];
    unsigned char an1E[1];                  // 0x1E
};
struct Object_143622D30
{
    char _unk0x00[0xA28];
    void* pA28;                             // 0xA28
};
struct Object_143622FC0
{
    Object_143622D30* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    long long n20;                          // 0x20
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    Object_143622D30_1* p60;                // 0x60
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_0000000143611DA0(void*, void*, void*, void*);   // 0x0000000143611DA0
void sub_0000000143622FC0(Object_143622FC0*);   // 0x0000000143622FC0
unsigned char sub_0000000143625F00(unsigned char*, unsigned int, unsigned char*, Object_143625F00*, unsigned char);   // 0x0000000143625F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143622D30
void sub_0000000143622D30(Object_143622FC0* pArg1, void* pArg2, void* pArg3)
{
    if (0)
        sub_00000001403D13F0(&pArg2);
    Object_143622FC0* pLocal1 = pArg1;
    int nLocal2 = 0;
    void* pLocal3 = pLocal1->p00->pA28;
    int nLocal4 = sub_0000000143611DA0(pLocal3, pArg3, &nLocal2, nullptr);
    if (nLocal4 != 0)
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\key_reallocation.cpp", 98, (char const*)"Async read for key reallocation failed. Error: %s", sub_00000001435F0750(nLocal4));
    if (!sub_0000000143625F00((unsigned char*)pLocal1->p60, 30, &pLocal1->n08, (Object_143625F00*)(&pLocal1->n30), 0))
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\key_reallocation.cpp", 109, (char const*)"Failed to serialize reconstruction header.");
    memcpy(&pLocal1->p60->an1E[pLocal1->n20], pLocal1->p18, pLocal1->n28);
    sub_0000000143622FC0(pLocal1);
}

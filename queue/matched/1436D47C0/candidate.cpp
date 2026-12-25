// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436D47C0;
struct Object_1436D47C0_1;
struct Object_1436D47C0_2;
struct Object_1436D47C0_3;
struct Object_1436D47C0_3
{
    char _unk0x00[0x100];
};
struct Object_1436D47C0_2
{
    char _unk0x00[0x400];
};
struct Object_1436D47C0_1
{
    void* p00;                              // 0x00
    Object_1436D47C0* p08;                  // 0x08
};
struct Object_1436D47C0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern char g_0000000149AE3BE0[];   // 0x0000000149AE3BE0
extern char g_0000000149AE3BE8[];   // 0x0000000149AE3BE8
void* sub_0000000143694980(void*, void*);   // 0x0000000143694980
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
int sub_00000001436D3E90(int);   // 0x00000001436D3E90
void sub_00000001436D5480(void*);   // 0x00000001436D5480
bool sub_00000001436E7820(void*, void*, void*, void*);   // 0x00000001436E7820

// 0x00000001436D47C0
int sub_00000001436D47C0(char* pArg1, Object_1436D47C0_1* pArg2)
{
    Object_1436D47C0* pLocal1 = (Object_1436D47C0*)strlen(pArg1);
    if (pArg2->p00)
    {
        unsigned char nLocal2 = 0;
        char* pLocal3 = pArg1;
        for (;;)
        {
            if (*pLocal3 && sub_00000001436D3E90((unsigned char)*pLocal3))
            {
                ++pLocal3;
                continue;
            }
            Object_1436D47C0_2 tLocal4;
            Object_1436D47C0_3 tLocal5;
            if (!sub_00000001436E7820(pLocal3, &tLocal5, &tLocal4, &pLocal3))
                break;
            if (sub_000000014369FAA0(&tLocal5, g_0000000149AE3BE0) && sub_000000014369FAA0(&tLocal4, g_0000000149AE3BE8))
            {
                nLocal2 = 1;
                break;
            }
            while (*pLocal3 && sub_00000001436D3E90((unsigned char)*pLocal3))
            {
                ++pLocal3;
            }
            if (*pLocal3 == 44)
                ++pLocal3;
        }
        if (nLocal2)
            sub_00000001436D5480(pArg2);
        else
            return 67;
    }
    pArg2->p00 = sub_0000000143694980(pArg1, &pLocal1->n01);
    if (!pArg2->p00)
        return 27;
    pArg2->p08 = pLocal1;
    return 0;
}

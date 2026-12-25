// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

typedef void (*Fn_145337600)(void*, void*, void*, void*);
struct Object_145337600;
struct Object_145337600_1;
struct Object_145337600_1
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_145337600
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x10];
    unsigned int n30;                       // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    Fn_145337600 p40;                       // 0x40
};

extern char g_0000000149CF5020[];   // 0x0000000149CF5020
extern char g_0000000149CF5070[];   // 0x0000000149CF5070
extern char g_0000000149CF50D0[];   // 0x0000000149CF50D0
extern char g_0000000149CF5150[];   // 0x0000000149CF5150
extern char g_0000000149CF51D0[];   // 0x0000000149CF51D0
extern char g_0000000149CF5250[];   // 0x0000000149CF5250
extern int g_000000014B89C1D0;   // 0x000000014B89C1D0
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
int sub_0000000145339A60(void*, void*, int);   // 0x0000000145339A60
int sub_0000000145339C20(void*);   // 0x0000000145339C20
int sub_000000014533CFF0(void*, void*);   // 0x000000014533CFF0
void sub_000000014533D3E0(void*);   // 0x000000014533D3E0
extern "C" __declspec(dllimport) void Sleep(int);

// 0x0000000145337600
int sub_0000000145337600(Object_145337600* pArg1)
{
    int nLocal1 = 0;
    if (!pArg1)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5020);
        return -65540;
    }
    if (pArg1->n10 == -1 || (pArg1->n10 ^ pArg1->n18) != 0x12345678)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5070, pArg1, pArg1->n10, pArg1->n18);
        return -65541;
    }
    if (pArg1->p08)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF50D0, pArg1);
        return -65541;
    }
    if (!pArg1->p40)
    {
        if (g_000000014B89C1D0 < 10)
            sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5150);
        if (g_000000014B89C1D0 < 1000)
            ++g_000000014B89C1D0;
        else
            Sleep(1000);
        return -65541;
    }
    do
    {
        Object_145337600_1 tLocal2;
        int nLocal3 = sub_0000000145339A60((void*)pArg1->n10, &tLocal2, 28);
        if (nLocal3 == -1)
        {
            pArg1->p40 = nullptr;
            return -65563;
        }
        else if (nLocal3 == -2)
        {
            if (nLocal1 != 0 && pArg1->n30 < 100)
            {
                ++pArg1->n30;
                sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF51D0);
            }
            return 0;
        }
        sub_000000014533D3E0(&tLocal2);
        if (tLocal2.n00 != 1)
        {
            sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5250, tLocal2.n00, 1);
            pArg1->p40 = nullptr;
            return -65551;
        }
        long long nLocal4 = (long long)sub_0000000143AE6080(tLocal2.n04);
        if (nLocal4 == 0)
            return -65539;
        if (sub_0000000145339A60((void*)pArg1->n10, (void*)nLocal4, tLocal2.n04) < 0)
        {
            pArg1->p40 = nullptr;
            free((void*)nLocal4);
            return -65563;
        }
        else
        {
            long long nLocal5 = nLocal4;
            tLocal2.n1C = sub_000000014533CFF0(&nLocal5, (void*)(nLocal4 + (unsigned long long)tLocal2.n04));
            tLocal2.n20 = sub_000000014533CFF0(&nLocal5, (void*)(nLocal4 + (unsigned long long)tLocal2.n04));
            tLocal2.n24 = sub_000000014533CFF0(&nLocal5, (void*)(nLocal4 + (unsigned long long)tLocal2.n04));
            nLocal1 = sub_0000000145339C20((void*)pArg1->n10);
            if (nLocal1 != 0)
            {
                tLocal2.n1C |= 1;
                pArg1->p38 = &nLocal1;
            }
            if (nLocal5 != 0)
                pArg1->p40(pArg1, &tLocal2, (void*)nLocal5, (void*)(nLocal4 + (unsigned long long)tLocal2.n04));
            if (nLocal1 != 0)
                pArg1->p38 = nullptr;
        }
        free((void*)nLocal4);
    } while (nLocal1 != 0);
    return 0;
}

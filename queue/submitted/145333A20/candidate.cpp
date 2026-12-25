// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145333280;
struct Object_145333A20;
struct Object_145333A20_1;
struct Object_145333A20_2;
struct Object_145333A20_3;
struct Object_145333A20_4;
struct Object_145333A20_4
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_145333A20_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_145333A20_2
{
    char _unk0x00[0x8];
    Object_145333A20_3* p08;                // 0x08
    char _unk0x10[0x8];
    Object_145333A20_4* p18;                // 0x18
    unsigned char n20;                      // 0x20
};
struct Object_145333A20_1
{
    char _unk0x00[0x20];
    unsigned char an20[1];                  // 0x20
};
struct Object_145333A20
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};
struct Object_145333280
{
    virtual void Slot0();
    virtual void* Slot1(void*);
    virtual void Slot2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern unsigned char g_000000014B89C078;   // 0x000000014B89C078
extern unsigned char g_000000014B89C079;   // 0x000000014B89C079
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void sub_00000001453336E0(int);   // 0x00000001453336E0
void* sub_0000000145335860();   // 0x0000000145335860

// 0x0000000145333A20
void* sub_0000000145333A20()
{
    unsigned int nLocal1 = 0;
    Object_145333A20* pLocal2 = nullptr;
    Object_145333A20_1* pLocal3 = nullptr;
    unsigned char nLocal4 = 1;
    while (!*(volatile bool*)&g_000000014B89C079)
    {
        Object_145333A20_2* pLocal5 = (Object_145333A20_2*)sub_0000000145335860();
        if (pLocal5)
        {
            sub_00000001417D5050((void*)"Received core message: 0x%llX bytes\n", pLocal5->p08);
            Object_145333A20_4* pLocal6 = pLocal5->p18;
            if (nLocal4)
            {
                int nLocal7 = pLocal6->n00;
                if (nLocal7 != 0x504D57)
                {
                    sub_00000001417D5050((void*)"Invalid magic for core message. 0x%0X\n", nLocal7);
                    break;
                }
                nLocal1 = (unsigned int)((unsigned long long)pLocal6->n04 + 300);
                sub_00000001417D5050((void*)"maxCoreSize = 0x%0X\n", nLocal1);
                if (nLocal1 > 0x40000)
                {
                    sub_00000001417D5050((void*)"CRITICAL ERROR: max core size is too big! maxCoreSize: 0x%0X\n", nLocal1);
                    break;
                }
                if ((unsigned long long)nLocal1 == (unsigned long long)(&pLocal5->p08->n20))
                {
                    sub_00000001417D5050((void*)"Received core in one part.\n");
                    return pLocal5;
                }
                pLocal2 = (Object_145333A20*)g_000000014B89C070->Slot1((void*)(unsigned long long)nLocal1);
                if (!pLocal2)
                {
                    sub_00000001417D5050((void*)"CRITICAL ERROR: Unable to allocate memory for core message!\n");
                    break;
                }
                memcpy(pLocal2, (const void*)pLocal5, (unsigned long long)(&pLocal5->p08->n20));
                pLocal3 = (Object_145333A20_1*)(&pLocal3->an20[(long long)pLocal2 + (long long)pLocal5->p08]);
                nLocal4 = 0;
            }
            else
            {
                unsigned int nLocal8 = (unsigned int)((long long)pLocal3 - (long long)pLocal2 + (long long)pLocal5->p08);
                if (nLocal8 > nLocal1)
                {
                    sub_00000001417D5050((void*)"CRITICAL ERROR: Received an incorrectly sized core. Total bytes received: 0x%0X\t Number of bytes expected: 0x%0X\n", nLocal8, nLocal1);
                    break;
                }
                memcpy(pLocal3, (const void*)(&pLocal5->n20), (unsigned long long)pLocal5->p08);
                pLocal3 = (Object_145333A20_1*)((long long)pLocal3 + (unsigned long long)(unsigned int)(int)pLocal5->p08);
            }
            g_000000014B89C070->Slot2(pLocal5);
            if ((long long)pLocal3 - (long long)pLocal2 == (unsigned long long)nLocal1)
            {
                pLocal2->p08 = (void*)(unsigned long long)nLocal1;
                pLocal2->p18 = &pLocal2->n20;
                return pLocal2;
            }
        }
        if (*(volatile bool*)&g_000000014B89C078)
            break;
        sub_00000001453336E0(10);
    }
    if (!pLocal2)
        g_000000014B89C070->Slot2(pLocal2);
    return nullptr;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436D5550)(void*);
typedef void (*Fn_1436D5550_1)(void*);
struct Object_1436D5550;
struct Object_1436D5550_1;
struct Object_1436D5550_2;
struct Object_1436D5550_2
{
    char _unk0x00[0x100];
};
struct Object_1436D5550_1
{
    char _unk0x00[0x400];
};
struct Object_1436D5550
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

extern Fn_1436D5550_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436D5550 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149AE3BD8[];   // 0x0000000149AE3BD8
int sub_0000000143699B60(void*);   // 0x0000000143699B60
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
int sub_00000001436D3E90(int);   // 0x00000001436D3E90
bool sub_00000001436E7820(void*, void*, void*, void*);   // 0x00000001436E7820

// 0x00000001436D5550
int sub_00000001436D5550(char* pArg1, Object_1436D5550* pArg2)
{
    if (!pArg2->p10 || pArg2->n18 == 0)
    {
        for (;;)
        {
            if (*pArg1 && sub_00000001436D3E90((unsigned char)*pArg1))
            {
                ++pArg1;
                continue;
            }
            Object_1436D5550_1 tLocal1;
            Object_1436D5550_2 tLocal2;
            if (sub_00000001436E7820(pArg1, &tLocal2, &tLocal1, &pArg1))
            {
                if (sub_000000014369FAA0(&tLocal2, g_0000000149AE3BD8))
                {
                    Object_1436D5550_1* pLocal3 = &tLocal1;
                    if (!pLocal3)
                        return 27;
                    void* pLocal4 = g_0000000149ADA088(pLocal3);
                    if (!pLocal4)
                    {
                        do
                        {
                            pLocal3 = nullptr;
                        } while (0);
                        return 27;
                    }
                    gpfn_00000001418A86E8(pArg2->p10);
                    pArg2->p10 = pLocal4;
                    pArg2->n18 = sub_0000000143699B60((void*)strlen((const char*)pLocal4));
                    pLocal4 = nullptr;
                    do
                    {
                        pLocal3 = nullptr;
                    } while (0);
                }
            }
            else
                break;
            while (*pArg1 && sub_00000001436D3E90((unsigned char)*pArg1))
            {
                ++pArg1;
            }
            if (*pArg1 == 44)
                ++pArg1;
        }
    }
    return 0;
}

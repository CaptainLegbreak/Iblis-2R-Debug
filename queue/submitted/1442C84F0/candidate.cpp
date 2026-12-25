// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442C84F0)(void*, void*, void*, int);
struct Object_1442C84F0;
struct Object_1442C84F0_1;
struct Object_1442C84F0_1
{
    Object_1442C84F0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_1442C84F0
{
    char _unk0x00[0x4];
};

extern char g_0000000149CAAC30[];   // 0x0000000149CAAC30
extern char g_0000000149CAAC58[];   // 0x0000000149CAAC58
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C1FA0(void*);   // 0x00000001442C1FA0
int sub_00000001442C32F0(void*, void*, void*);   // 0x00000001442C32F0

// 0x00000001442C84F0
void sub_00000001442C84F0(long long nArg1, int nArg2, void* pArg3, Object_1442C84F0** pArg4, Fn_1442C84F0 pArg5, void* pArg6, Object_1442C84F0_1* pArg7)
{
    unsigned long long nLocal1;
    if (nArg2 == 0)
    {
        if (!sub_00000001442C32F0(*pArg4, (void*)4, (void*)nArg1))
            sub_00000001442AECE0(pArg3, 7, g_0000000149CAAC30);
        if (pArg5)
        {
            int nLocal2;
            pArg5(pArg6, *pArg4, &nLocal2, 4);
            nLocal1 = (unsigned long long)(unsigned int)sub_00000001442C1FA0(&nLocal2);
        }
        else
            nLocal1 = (unsigned long long)(unsigned int)sub_00000001442C1FA0(*pArg4);
        ++*pArg4;
        if (nLocal1 > nArg1 - (long long)*pArg4)
            sub_00000001442AECE0(pArg3, 7, g_0000000149CAAC58);
    }
    else
        nLocal1 = nArg1 - (long long)*pArg4;
    pArg7->p00 = *pArg4;
    pArg7->n08 = nLocal1;
    *pArg4 = (Object_1442C84F0*)((long long)*pArg4 + nLocal1);
}

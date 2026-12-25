// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_14349F840 Object_14349F840;
struct Object_14349F840
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
};

extern char g_00000001481F4548[];   // 0x00000001481F4548

// 0x000000014349F840
void* sub_000000014349F840(Object_14349F840* pArg1, int nArg2, int* pArg3)
{
    unsigned int nLocal1 = nArg2 & 0xFFFFFFF;
    int* pLocal2;
    int nLocal3;
    if ((unsigned int)nArg2 >> 28 == 1)
    {
        int* pLocal4 = (int*)(nLocal1 == 0 ? g_00000001481F4548 : &pArg1->p08[(unsigned long long)nLocal1]);
        int nLocal5 = *pLocal4;
        ++pLocal4;
        nLocal3 = nLocal5;
        pLocal2 = pLocal4;
    }
    else
    {
        pLocal2 = 0;
        nLocal3 = 0;
    }
    if (pArg3)
        *pArg3 = nLocal3;
    return pLocal2;
}

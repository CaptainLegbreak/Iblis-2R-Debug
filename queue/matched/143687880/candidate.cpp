// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143687880 Object_143687880;
struct Object_143687880
{
    char _unk0x00[0x578];
    int n578;                               // 0x578
    int n57C;                               // 0x57C
};

extern char g_0000000149ADCF88[];   // 0x0000000149ADCF88
extern char g_0000000149ADCFC8[];   // 0x0000000149ADCFC8
void sub_0000000143694BA0(void*, void*, ...);   // 0x0000000143694BA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143687880
unsigned char sub_0000000143687880(Object_143687880* pArg1)
{
    int nLocal1;
    int nLocal2 = pArg1->n578;
    if (nLocal2 < 0 || nLocal2 >= 8)
    {
        sub_0000000143694BA0(pArg1, g_0000000149ADCF88);
        return 0;
    }
    nLocal1 = pArg1->n57C;
    if (nLocal1 != 0 && nLocal1 != 0x10000)
    {
    }
    else
        goto Label9;
    if (pArg1->n57C >> 16 < nLocal2)
    {
        sub_0000000143694BA0(pArg1, g_0000000149ADCFC8);
        return 0;
    }
Label9:
    return 1;
}

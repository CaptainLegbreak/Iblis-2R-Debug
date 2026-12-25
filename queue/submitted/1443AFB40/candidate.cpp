// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443AFB40;
struct Object_1443AFB40_1;
struct Object_1443AFB40_1
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                    // 0x12C0
    char _unk0x12C1[0x253B];
    int n37FC;                              // 0x37FC
};
struct Object_1443AFB40
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000149CAF430[];   // 0x0000000149CAF430
extern char g_0000000149CAF450[];   // 0x0000000149CAF450
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001443AFA40(void*, void*);   // 0x00000001443AFA40
int sub_00000001443AFAE0(void*, void*, void*);   // 0x00000001443AFAE0

// 0x00000001443AFB40
int sub_00000001443AFB40(Object_1443AFB40_1* pArg1, long long nArg2, long long nArg3, void* pArg4, long long nArg5, int nArg6, int nArg7)
{
    Object_1443AFB40* pLocal1 = (Object_1443AFB40*)(&pArg1->n12C0);
    long long nLocal2 = nArg2 + (long long)(nArg6 * 3);
    unsigned int nLocal3 = 0;
    long long nLocal4 = nArg5 - nArg3;
    if (nArg6 < nArg7 - 1)
    {
        if (sub_00000001443AFAE0((void*)nLocal2, (void*)3, pArg4))
            nLocal3 = sub_00000001443AFA40(pArg1, (void*)nLocal2);
        else if (pArg1->n37FC != 0)
            nLocal3 = (unsigned int)nLocal4;
        else
            sub_00000001442AECE0(&pLocal1->n00, 7, g_0000000149CAF430);
    }
    else
        nLocal3 = (unsigned int)nLocal4;
    if (!sub_00000001443AFAE0((void*)nArg3, (void*)(unsigned long long)nLocal3, (void*)nArg5))
    {
        if (pArg1->n37FC != 0)
            nLocal3 = (unsigned int)nLocal4;
        else
            sub_00000001442AECE0(&pLocal1->n00, 7, g_0000000149CAF450, nArg6 + 1);
    }
    return nLocal3;
}

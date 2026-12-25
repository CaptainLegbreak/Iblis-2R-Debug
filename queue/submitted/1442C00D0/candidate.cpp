// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442C00D0)(void*);
struct Object_1442C00D0;
struct Object_1442C00D0
{
    unsigned char* p00;                     // 0x00
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
    void* p18;                              // 0x18
    Fn_1442C00D0 p20;                       // 0x20
};

// 0x00000001442C00D0
int sub_00000001442C00D0(Object_1442C00D0* pArg1)
{
    unsigned long long nLocal1 = pArg1->n10;
    long long nLocal2 = nLocal1 >> 3;
    int nLocal3 = 7 - (int)(nLocal1 & 7);
    if ((long long)pArg1->p00 + nLocal2 < pArg1->n08)
    {
        int nLocal4 = pArg1->p00[nLocal2] >> nLocal3 & 1;
        pArg1->n10 = nLocal1 + 1;
        return nLocal4;
    }
    else
    {
        pArg1->p20(pArg1->p18);
        return 0;
    }
}

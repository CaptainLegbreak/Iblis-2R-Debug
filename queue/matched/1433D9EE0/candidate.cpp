// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_1433DE4D0
{
    void* p00;                              // 0x00
    short n08;                              // 0x08
};

extern char g_0000000145D23650[];   // 0x0000000145D23650
void* sub_0000000140C5D540(void*);   // 0x0000000140C5D540
void sub_00000001433D9110(void*);   // 0x00000001433D9110
void sub_00000001433DE2B0(void*, void*, int, int);   // 0x00000001433DE2B0
void sub_00000001433DE4D0(Object_1433DE4D0*);   // 0x00000001433DE4D0
int sub_0000000143403A10(void*);   // 0x0000000143403A10

// 0x00000001433D9EE0
void* sub_00000001433D9EE0(Object_1433DE4D0* pArg1, char cArg2, unsigned short* pArg3, int nArg4)
{
    sub_0000000140C5D540(pArg1);
    pArg1->p00 = g_0000000145D23650;
    pArg1->n08 = 8;
    if (!pArg3)
        sub_00000001433DE4D0(pArg1);
    else if (nArg4 < -1 || nArg4 == -1 && !cArg2 || nArg4 >= 0 && cArg2 && pArg3[nArg4])
        sub_00000001433D9110(pArg1);
    else
    {
        if (nArg4 == -1)
            nArg4 = sub_0000000143403A10(pArg3);
        sub_00000001433DE2B0(pArg1, pArg3, nArg4, cArg2 ? nArg4 + 1 : nArg4);
    }
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AEEE0;
struct Object_1434AEEE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
int Length(void*);   // 0x00000001433DE010
int sub_0000000143481710(void*);   // 0x0000000143481710

// 0x00000001434AEEE0
int sub_00000001434AEEE0(Object_1434AEEE0* pArg1)
{
    if (pArg1->p18)
    {
        void* pLocal1 = pArg1->p18;
        return sub_00000001433D8340(pLocal1, pArg1->n20);
    }
    else
    {
        int nLocal2 = sub_0000000143481710(pArg1->p08);
        int nLocal3;
        if (nLocal2 < Length(pArg1->p00))
        {
            void* pLocal4 = pArg1->p00;
            nLocal3 = sub_00000001433D8340(pLocal4, nLocal2);
        }
        else
            nLocal3 = -1;
        return nLocal3;
    }
}

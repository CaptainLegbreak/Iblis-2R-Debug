// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AEE00;
struct Object_1434AEE00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

int sub_0000000143481710(void*);   // 0x0000000143481710
void sub_00000001434AF290(void*, int, int, void*);   // 0x00000001434AF290

// 0x00000001434AEE00
void* sub_00000001434AEE00(Object_1434AEE00* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 < 0)
        nArg3 = 0x7FFFFFFF;
    if (pArg1->p18)
    {
        void* pLocal1 = pArg1->p18;
        sub_00000001434AF290(pLocal1, pArg1->n20, nArg3, pArg2);
    }
    else
    {
        void* pLocal2 = pArg1->p00;
        int nLocal3 = sub_0000000143481710(pArg1->p08);
        sub_00000001434AF290(pLocal2, nLocal3, nArg3, pArg2);
    }
    return pArg2;
}

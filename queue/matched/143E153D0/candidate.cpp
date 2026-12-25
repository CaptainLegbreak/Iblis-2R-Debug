// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E153D0;
struct Object_143E153D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    int n28;                                // 0x28
};

extern char g_00000001489488F0[];   // 0x00000001489488F0
void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void sub_0000000143E154E0(void*, void*);   // 0x0000000143E154E0
void* sub_0000000143E15F40(void*, void*);   // 0x0000000143E15F40
void sub_0000000143E18A60(void*);   // 0x0000000143E18A60
void* sub_0000000143E1ACE0(void*);   // 0x0000000143E1ACE0

// 0x0000000143E153D0
void* sub_0000000143E153D0(Object_143E153D0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143E1ACE0(pArg1);
    pArg1->p00 = g_00000001489488F0;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    sub_00000001404EDCB0(&pArg1->n18);
    void* pLocal1 = &pArg1->n20;
    sub_0000000143E15F40(pLocal1, pArg1);
    pArg1->n28 = 2;
    sub_0000000143E154E0(pArg1, &pArg1->n20);
    if (0)
        sub_0000000143E18A60(pArg1->p10);
    return pArg1;
}

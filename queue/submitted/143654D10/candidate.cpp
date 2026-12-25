// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143654D10;
struct Object_143654D10_1;
struct Object_143654D10_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143654D10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1B];
    int n3C;                                // 0x3C
    char _unk0x40[0x4];
    int n44;                                // 0x44
};

int sub_0000000143635AE0(void*);   // 0x0000000143635AE0
int sub_0000000143653850(void*);   // 0x0000000143653850
int sub_0000000143653950(void*);   // 0x0000000143653950
void* sub_00000001436553A0(void*);   // 0x00000001436553A0
void* sub_0000000143655450(void*, void*);   // 0x0000000143655450

// 0x0000000143654D10
void sub_0000000143654D10(Object_143654D10* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143653950(pArg2);
    int nLocal2 = pArg1->n3C;
    pArg1->n3C = nLocal2 + nLocal1;
    int nLocal3 = sub_0000000143653850(pArg2);
    int nLocal4 = pArg1->n44;
    pArg1->n44 = nLocal4 + nLocal3;
    void* pLocal5 = &pArg1->n20;
    sub_0000000143655450(pLocal5, pArg2);
    Object_143654D10_1* pLocal6 = (Object_143654D10_1*)sub_00000001436553A0(&pArg1->n08);
    if (pLocal6->n04 == 0)
    {
        pLocal6->n00 = sub_0000000143635AE0(&pArg1->n20) - 1;
        pLocal6->n04 = 1;
        return;
    }
    ++pLocal6->n04;
}

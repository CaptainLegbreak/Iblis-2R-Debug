// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14344CA60;
struct Object_14344CA60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1A0];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x27];
    unsigned char n1D8;                     // 0x1D8
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_0000000143439DC0(void*);   // 0x0000000143439DC0
void sub_000000014344C6A0(void*, int);   // 0x000000014344C6A0
int sub_0000000143451D20(void*, int, void*);   // 0x0000000143451D20
void* sub_0000000143451D60(void*, void*, void*);   // 0x0000000143451D60

// 0x000000014344CA60
void* sub_000000014344CA60(Object_14344CA60* pArg1, int nArg2)
{
    sub_000000014344C6A0(pArg1, nArg2);
    void* pLocal1 = &pArg1->n1D8;
    sub_0000000143451D20(pLocal1, nArg2, pArg1->p08);
    void* pLocal2 = &pArg1->n1B0;
    void* pLocal3 = pArg1->p08;
    void* pLocal4 = sub_00000001433D7BB0((void*)88);
    return sub_0000000143451D60(pLocal2, pLocal4 ? sub_0000000143439DC0(pLocal4) : nullptr, pLocal3);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC7FF0;
struct Object_143EC7FF0_1;
struct Object_143EC7FF0_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143EC7FF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
};

bool sub_000000014103DFA0(void*);   // 0x000000014103DFA0
void* sub_0000000143ECACC0(void*, void*);   // 0x0000000143ECACC0
void* sub_0000000143ECAFA0(void*);   // 0x0000000143ECAFA0
void* sub_0000000143ECC140(void*);   // 0x0000000143ECC140
void sub_0000000143ECC1C0(void*);   // 0x0000000143ECC1C0

// 0x0000000143EC7FF0
unsigned char sub_0000000143EC7FF0(Object_143EC7FF0* pArg1)
{
    if (sub_000000014103DFA0(pArg1))
        return 0;
    sub_0000000143ECACC0(&pArg1->n38, sub_0000000143ECC140(&pArg1->n18));
    pArg1->p10 = ((Object_143EC7FF0_1*)sub_0000000143ECAFA0(&pArg1->n38))->p30;
    sub_0000000143ECC1C0(&pArg1->n18);
    return 1;
}

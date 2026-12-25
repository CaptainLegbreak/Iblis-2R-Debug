// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140641790;
struct Object_140641790
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140473D30(void*);   // 0x0000000140473D30
void* sub_0000000140645840(void*, void*);   // 0x0000000140645840

// 0x0000000140641790
void* sub_0000000140641790(Object_140641790* pArg1, Object_140641790* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_0000000140645840(&pArg1->n00, sub_0000000140473D30(&pArg2->n00));
        String_000000014005D040(&pArg1->n18, sub_00000001403352C0(&pArg2->n18));
    }
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E21BB0;
struct Object_143E21BB0
{
    char _unk0x00[0x658];
    unsigned char n658;                     // 0x658
};

void sub_0000000143E22250(void*);   // 0x0000000143E22250

// 0x0000000143E21BB0
void sub_0000000143E21BB0(Object_143E21BB0* pArg1)
{
    if (pArg1->n658 != 0)
        sub_0000000143E22250(pArg1);
}

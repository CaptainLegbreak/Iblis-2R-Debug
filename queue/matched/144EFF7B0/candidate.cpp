// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144EFF7B0;
struct Object_144EFF7B0
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
};

void sub_0000000144EFF630(void*);   // 0x0000000144EFF630

// 0x0000000144EFF7B0
void sub_0000000144EFF7B0(Object_144EFF7B0* pArg1, float fArg2)
{
    sub_0000000144EFF630(pArg1);
    pArg1->f1C = fArg2;
}

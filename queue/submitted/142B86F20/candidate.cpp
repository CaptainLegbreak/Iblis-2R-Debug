// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B86F20;
struct Object_142B86F20
{
    char _unk0x00[0x1CDE0];
    unsigned char n1CDE0;                   // 0x1CDE0
};

void sub_0000000142F78650(void*, void*);   // 0x0000000142F78650

// 0x0000000142B86F20
void sub_0000000142B86F20(Object_142B86F20* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n1CDE0;
    sub_0000000142F78650(pLocal1, pArg2);
}

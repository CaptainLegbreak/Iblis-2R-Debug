// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E848B0;
struct Object_143E848B0
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

void sub_0000000143E843D0(void*);   // 0x0000000143E843D0

// 0x0000000143E848B0
void sub_0000000143E848B0(Object_143E848B0* pArg1, void* pArg2)
{
    sub_0000000143E843D0(pArg1);
    pArg1->p70 = pArg2;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A1FD70;
struct Object_145A1FD70
{
    char _unk0x00[0xA4];
    int nA4;                                // 0xA4
};

void sub_0000000145A1FAF0(void*);   // 0x0000000145A1FAF0

// 0x0000000145A1FD70
void sub_0000000145A1FD70(Object_145A1FD70* pArg1, int nArg2)
{
    sub_0000000145A1FAF0(pArg1);
    pArg1->nA4 = nArg2;
}

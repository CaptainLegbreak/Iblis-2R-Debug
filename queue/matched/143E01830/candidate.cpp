// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E01830;
struct Object_143E01830
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

void sub_0000000143E01A10(void*);   // 0x0000000143E01A10

// 0x0000000143E01830
void sub_0000000143E01830(Object_143E01830* pArg1, void* pArg2)
{
    sub_0000000143E01A10(pArg1);
    pArg1->p58 = pArg2;
}

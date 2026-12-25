// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E84930;
struct Object_143E84930
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};

void sub_0000000143E84450(void*);   // 0x0000000143E84450

// 0x0000000143E84930
void sub_0000000143E84930(Object_143E84930* pArg1, void* pArg2)
{
    sub_0000000143E84450(pArg1);
    pArg1->p80 = pArg2;
}

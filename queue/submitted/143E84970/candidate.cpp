// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E84970;
struct Object_143E84970
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};

void sub_0000000143E84490(void*);   // 0x0000000143E84490

// 0x0000000143E84970
void sub_0000000143E84970(Object_143E84970* pArg1, void* pArg2)
{
    sub_0000000143E84490(pArg1);
    pArg1->p78 = pArg2;
}

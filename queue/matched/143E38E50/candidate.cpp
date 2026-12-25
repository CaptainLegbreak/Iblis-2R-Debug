// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E38E50;
struct Object_143E38E50
{
    char _unk0x00[0x3550];
    unsigned char n3550;                    // 0x3550
};

void* sub_0000000143E701C0(void*);   // 0x0000000143E701C0

// 0x0000000143E38E50
void* sub_0000000143E38E50(Object_143E38E50* pArg1)
{
    return sub_0000000143E701C0(&pArg1->n3550);
}

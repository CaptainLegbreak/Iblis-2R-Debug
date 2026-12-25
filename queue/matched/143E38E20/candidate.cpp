// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E38E20;
struct Object_143E38E20
{
    char _unk0x00[0x798];
    unsigned char n798;                     // 0x798
};

void* sub_0000000143E6F420(void*);   // 0x0000000143E6F420

// 0x0000000143E38E20
void* sub_0000000143E38E20(Object_143E38E20* pArg1)
{
    return sub_0000000143E6F420(&pArg1->n798);
}

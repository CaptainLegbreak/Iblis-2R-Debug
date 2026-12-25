// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D12F40;
struct Object_143D12F40
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143D12F80(void*);   // 0x0000000143D12F80

// 0x0000000143D12F40
void* sub_0000000143D12F40(Object_143D12F40* pArg1)
{
    sub_0000000143D12F80(pArg1);
    InlineString16(&pArg1->n80);
    return pArg1;
}

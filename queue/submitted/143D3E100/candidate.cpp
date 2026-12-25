// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3E100;
struct Object_143D3E100
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                      // 0x90
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D3FDB0(void*, void*);   // 0x0000000143D3FDB0

// 0x0000000143D3E100
void* sub_0000000143D3E100(Object_143D3E100* pArg1, void* pArg2)
{
    pArg1->n90 = 1;
    void* pLocal1 = sub_0000000140335550((void*)144, &pArg1->n00);
    sub_0000000143D3FDB0(pLocal1, pArg2);
    return pArg1;
}

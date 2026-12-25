// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3E340;
struct Object_143D3E340
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D2EF80(void*);   // 0x0000000142D2EF80
void* sub_0000000142D35B50(void*, void*);   // 0x0000000142D35B50

// 0x0000000143D3E340
void* sub_0000000143D3E340(Object_143D3E340* pArg1, void* pArg2)
{
    pArg1->n30 = 1;
    void* pLocal1 = sub_0000000140335550((void*)48, &pArg1->n00);
    void* pLocal2 = sub_0000000142D2EF80(pArg2);
    sub_0000000142D35B50(pLocal1, pLocal2);
    return pArg1;
}

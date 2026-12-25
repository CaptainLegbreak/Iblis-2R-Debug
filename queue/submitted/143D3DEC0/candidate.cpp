// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3DEC0;
struct Object_143D3DEC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xDA7];
    unsigned char nDA8;                     // 0xDA8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D3F3A0(void*, void*);   // 0x0000000143D3F3A0

// 0x0000000143D3DEC0
void* sub_0000000143D3DEC0(Object_143D3DEC0* pArg1, void* pArg2)
{
    pArg1->nDA8 = 1;
    void* pLocal1 = sub_0000000140335550((void*)0xDA8, &pArg1->n00);
    sub_0000000143D3F3A0(pLocal1, pArg2);
    return pArg1;
}

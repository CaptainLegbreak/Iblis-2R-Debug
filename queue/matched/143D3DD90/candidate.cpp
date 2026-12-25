// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3DD90;
struct Object_143D3DD90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x21F];
    unsigned char n220;                     // 0x220
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D3AC00(void*);   // 0x0000000143D3AC00
void* sub_0000000143D3ECC0(void*, void*);   // 0x0000000143D3ECC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D3DD90
void* sub_0000000143D3DD90(Object_143D3DD90* pArg1, void* pArg2)
{
    pArg1->n220 = 1;
    void* pLocal1 = sub_0000000140335550((void*)544, &pArg1->n00);
    void* pLocal2 = sub_0000000143D3AC00(pArg2);
    sub_0000000143D3ECC0(pLocal1, pLocal2);
    return pArg1;
}

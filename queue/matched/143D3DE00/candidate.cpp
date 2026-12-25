// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3DE00;
struct Object_143D3DE00_1;
struct Object_143D3DE00_1
{
    char _unk0x00[0x220];
    unsigned char n220;                     // 0x220
};
struct Object_143D3DE00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x21F];
    unsigned char n220;                     // 0x220
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D3AC00(void*);   // 0x0000000143D3AC00
void* sub_0000000143D3ECC0(void*, void*);   // 0x0000000143D3ECC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D3DE00
void* sub_0000000143D3DE00(Object_143D3DE00* pArg1, Object_143D3DE00_1* pArg2)
{
    pArg1->n220 = pArg2->n220;
    if (pArg1->n220)
    {
        Object_143D3DE00_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)544, &pArg1->n00);
        void* pLocal3 = sub_0000000143D3AC00(pLocal1);
        sub_0000000143D3ECC0(pLocal2, pLocal3);
    }
    return pArg1;
}

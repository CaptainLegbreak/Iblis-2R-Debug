// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3E060;
struct Object_143D3E060_1;
struct Object_143D3E060_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_143D3E060
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                      // 0x90
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D3AC30(void*);   // 0x0000000143D3AC30
void* sub_0000000143D3FB70(void*, void*);   // 0x0000000143D3FB70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D3E060
void* sub_0000000143D3E060(Object_143D3E060* pArg1, Object_143D3E060_1* pArg2)
{
    pArg1->n90 = pArg2->n90;
    if (pArg1->n90)
    {
        Object_143D3E060_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)144, &pArg1->n00);
        void* pLocal3 = sub_0000000143D3AC30(pLocal1);
        sub_0000000143D3FB70(pLocal2, pLocal3);
    }
    return pArg1;
}

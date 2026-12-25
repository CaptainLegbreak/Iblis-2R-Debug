// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14162ABC0;
struct Object_14162ABC0_1;
struct Object_14162ABC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14162ABC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014162A100(void*);   // 0x000000014162A100
void* sub_000000014162AD00(void*, void*);   // 0x000000014162AD00

// 0x000000014162ABC0
void* sub_000000014162ABC0(Object_14162ABC0* pArg1, Object_14162ABC0_1* pArg2)
{
    pArg1->n10 = pArg2->n10;
    if (pArg1->n10)
    {
        Object_14162ABC0_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)16, &pArg1->n00);
        void* pLocal3 = sub_000000014162A100(pLocal1);
        sub_000000014162AD00(pLocal2, pLocal3);
    }
    return pArg1;
}

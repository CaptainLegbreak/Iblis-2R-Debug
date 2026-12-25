// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416334C0;
struct Object_1416334C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014162A100(void*);   // 0x000000014162A100
void* sub_000000014162AD00(void*, void*);   // 0x000000014162AD00

// 0x00000001416334C0
void* sub_00000001416334C0(Object_1416334C0* pArg1, void* pArg2)
{
    pArg1->n10 = 1;
    void* pLocal1 = sub_0000000140335550((void*)16, &pArg1->n00);
    void* pLocal2 = sub_000000014162A100(pArg2);
    sub_000000014162AD00(pLocal1, pLocal2);
    return pArg1;
}

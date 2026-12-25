// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14168FAA0;
struct Object_14168FAA0_1;
struct Object_14168FAA0_1
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_14168FAA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x77];
    unsigned char n78;                      // 0x78
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014168F660(void*);   // 0x000000014168F660
void* sub_0000000141690200(void*, void*);   // 0x0000000141690200

// 0x000000014168FAA0
void* sub_000000014168FAA0(Object_14168FAA0* pArg1, Object_14168FAA0_1* pArg2)
{
    pArg1->n78 = pArg2->n78;
    if (pArg1->n78)
    {
        Object_14168FAA0_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)120, &pArg1->n00);
        void* pLocal3 = sub_000000014168F660(pLocal1);
        sub_0000000141690200(pLocal2, pLocal3);
    }
    return pArg1;
}

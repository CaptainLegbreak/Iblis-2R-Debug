// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039A340;
struct Object_14039A340_1;
struct Object_14039A340_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14039A340
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381F80(void*);   // 0x0000000140381F80
void sub_0000000140382480(void*, void*);   // 0x0000000140382480
void sub_0000000140399A30(void*);   // 0x0000000140399A30

// 0x000000014039A340
void sub_000000014039A340(Object_14039A340* pArg1, Object_14039A340_1* pArg2)
{
    Object_14039A340* pLocal1 = pArg1;
    Object_14039A340_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_0000000140382480(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void** pLocal3 = (void**)sub_0000000140335550((void*)8, pLocal2);
        *pLocal3 = *(void**)sub_0000000140381F80(pLocal1);
        pArg2->n08 = 1;
        sub_0000000140399A30(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void** pLocal4 = (void**)sub_0000000140335550((void*)8, pLocal1);
        *pLocal4 = *(void**)sub_0000000140381F80(pLocal2);
        pArg1->n08 = 1;
        sub_0000000140399A30(pArg2);
    }
}

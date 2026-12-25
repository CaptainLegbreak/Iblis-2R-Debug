// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141630470;
struct Object_141630470_1;
struct Object_141630470_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141630470
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014162A100(void*);   // 0x000000014162A100
void sub_000000014162A2D0(void*, void*);   // 0x000000014162A2D0
void* sub_000000014162AD00(void*, void*);   // 0x000000014162AD00
void sub_00000001416302B0(void*);   // 0x00000001416302B0

// 0x0000000141630470
void sub_0000000141630470(Object_141630470* pArg1, Object_141630470_1* pArg2)
{
    Object_141630470* pLocal1 = pArg1;
    Object_141630470_1* pLocal2 = pArg2;
    if (pArg1->n10 && pArg2->n10)
    {
        sub_000000014162A2D0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n10)
    {
        void* pLocal3 = sub_0000000140335550((void*)16, pLocal2);
        void* pLocal4 = sub_000000014162A100(pLocal1);
        sub_000000014162AD00(pLocal3, pLocal4);
        pArg2->n10 = 1;
        sub_00000001416302B0(pArg1);
        return;
    }
    if (pArg2->n10)
    {
        void* pLocal5 = sub_0000000140335550((void*)16, pLocal1);
        void* pLocal6 = sub_000000014162A100(pLocal2);
        sub_000000014162AD00(pLocal5, pLocal6);
        pArg1->n10 = 1;
        sub_00000001416302B0(pArg2);
    }
}

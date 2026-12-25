// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141693A50;
struct Object_141693A50_1;
struct Object_141693A50_1
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_141693A50
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014168F660(void*);   // 0x000000014168F660
void sub_000000014168F690(void*, void*);   // 0x000000014168F690
void* sub_0000000141690200(void*, void*);   // 0x0000000141690200
void sub_0000000141693850(void*);   // 0x0000000141693850

// 0x0000000141693A50
void sub_0000000141693A50(Object_141693A50* pArg1, Object_141693A50_1* pArg2)
{
    Object_141693A50* pLocal1 = pArg1;
    Object_141693A50_1* pLocal2 = pArg2;
    if (pArg1->n78 && pArg2->n78)
    {
        sub_000000014168F690(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n78)
    {
        void* pLocal3 = sub_0000000140335550((void*)120, pLocal2);
        void* pLocal4 = sub_000000014168F660(pLocal1);
        sub_0000000141690200(pLocal3, pLocal4);
        pArg2->n78 = 1;
        sub_0000000141693850(pArg1);
        return;
    }
    if (pArg2->n78)
    {
        void* pLocal5 = sub_0000000140335550((void*)120, pLocal1);
        void* pLocal6 = sub_000000014168F660(pLocal2);
        sub_0000000141690200(pLocal5, pLocal6);
        pArg1->n78 = 1;
        sub_0000000141693850(pArg2);
    }
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C69F70;
struct Object_143C69F70_1;
struct Object_143C69F70_1
{
    char _unk0x00[0x100];
    unsigned char n08;                      // 0x100
};
struct Object_143C69F70
{
    char _unk0x00[0x100];
    unsigned char n08;                      // 0x100
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140F87790(void*);   // 0x0000000140F87790
void* sub_000000014162A110(void*);   // 0x000000014162A110
void sub_0000000143C69C20(void*, void*);   // 0x0000000143C69C20
void* sub_0000000143C691A0(void*, void*);   // 0x0000000143C691A0
// iblis: differs its verified name or types are not declared in this unit

// 0x0000000143C69F70
void sub_0000000143C69F70(Object_143C69F70* pArg1, Object_143C69F70_1* pArg2)
{
    Object_143C69F70* pLocal1 = pArg1;
    Object_143C69F70_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_0000000143C69C20(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void* pLocal3 = sub_0000000140335550((void*)256, pLocal2);
        void* pLocal4 = sub_000000014162A110(pLocal1);
        sub_0000000143C691A0(pLocal3, pLocal4);
        pArg2->n08 = 1;
        sub_0000000140F87790(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void* pLocal5 = sub_0000000140335550((void*)256, pLocal1);
        void* pLocal6 = sub_000000014162A110(pLocal2);
        sub_0000000143C691A0(pLocal5, pLocal6);
        pArg1->n08 = 1;
        sub_0000000140F87790(pArg2);
    }
}

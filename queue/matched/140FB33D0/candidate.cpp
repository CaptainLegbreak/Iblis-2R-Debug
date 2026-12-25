// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB33D0;
struct Object_140FB33D0_1;
struct Object_140FB33D0_1
{
    char _unk0x00[0x518];
    unsigned char n08;                      // 0x518
};
struct Object_140FB33D0
{
    char _unk0x00[0x518];
    unsigned char n08;                      // 0x518
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140FB3260(void*);   // 0x0000000140FB3260
void* sub_0000000140FAF670(void*);   // 0x0000000140FAF670
void sub_0000000140FAF6E0(void*, void*);   // 0x0000000140FAF6E0
void* sub_0000000140FB0350(void*, void*);   // 0x0000000140FB0350

// 0x0000000140FB33D0
void sub_0000000140FB33D0(Object_140FB33D0* pArg1, Object_140FB33D0_1* pArg2)
{
    Object_140FB33D0* pLocal1 = pArg1;
    Object_140FB33D0_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_0000000140FAF6E0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void* pLocal3 = sub_0000000140335550((void*)1304, pLocal2);
        void* pLocal4 = sub_0000000140FAF670(pLocal1);
        sub_0000000140FB0350(pLocal3, pLocal4);
        pArg2->n08 = 1;
        sub_0000000140FB3260(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void* pLocal5 = sub_0000000140335550((void*)1304, pLocal1);
        void* pLocal6 = sub_0000000140FAF670(pLocal2);
        sub_0000000140FB0350(pLocal5, pLocal6);
        pArg1->n08 = 1;
        sub_0000000140FB3260(pArg2);
    }
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA14C0;
struct Object_143CA14C0_1;
struct Object_143CA14C0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_143CA14C0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405D76F0(void*);   // 0x00000001405D76F0
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void sub_0000000140FB67A0(void*);   // 0x0000000140FB67A0
void sub_0000000143C97090(void*, void*);   // 0x0000000143C97090

// 0x0000000143CA14C0
void sub_0000000143CA14C0(Object_143CA14C0* pArg1, Object_143CA14C0_1* pArg2)
{
    Object_143CA14C0* pLocal1 = pArg1;
    Object_143CA14C0_1* pLocal2 = pArg2;
    if (pArg1->n58 && pArg2->n58)
    {
        sub_0000000143C97090(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n58)
    {
        void* pLocal3 = sub_0000000140335550((void*)88, pLocal2);
        void* pLocal4 = sub_00000001405D76F0(pLocal1);
        sub_00000001405D8620(pLocal3, pLocal4);
        pArg2->n58 = 1;
        sub_0000000140FB67A0(pArg1);
        return;
    }
    if (pArg2->n58)
    {
        void* pLocal5 = sub_0000000140335550((void*)88, pLocal1);
        void* pLocal6 = sub_00000001405D76F0(pLocal2);
        sub_00000001405D8620(pLocal5, pLocal6);
        pArg1->n58 = 1;
        sub_0000000140FB67A0(pArg2);
    }
}

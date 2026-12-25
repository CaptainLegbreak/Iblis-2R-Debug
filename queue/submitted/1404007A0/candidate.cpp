// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404007A0;
struct Object_1404007A0_1;
struct Object_1404007A0_1
{
    char _unk0x00[0x118];
    unsigned char n08;                      // 0x118
};
struct Object_1404007A0
{
    char _unk0x00[0x118];
    unsigned char n08;                      // 0x118
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140400740(void*);   // 0x0000000140400740
void* sub_00000001403FA9D0(void*);   // 0x00000001403FA9D0
void sub_00000001403FAA00(void*, void*);   // 0x00000001403FAA00
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60

// 0x00000001404007A0
void sub_00000001404007A0(Object_1404007A0* pArg1, Object_1404007A0_1* pArg2)
{
    Object_1404007A0* pLocal1 = pArg1;
    Object_1404007A0_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_00000001403FAA00(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void* pLocal3 = sub_0000000140335550((void*)280, pLocal2);
        void* pLocal4 = sub_00000001403FA9D0(pLocal1);
        sub_00000001403FBA60(pLocal3, pLocal4);
        pArg2->n08 = 1;
        sub_0000000140400740(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void* pLocal5 = sub_0000000140335550((void*)280, pLocal1);
        void* pLocal6 = sub_00000001403FA9D0(pLocal2);
        sub_00000001403FBA60(pLocal5, pLocal6);
        pArg1->n08 = 1;
        sub_0000000140400740(pArg2);
    }
}

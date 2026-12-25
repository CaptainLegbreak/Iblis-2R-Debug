// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141131960;
struct Object_141131960_1;
struct Object_141131960_1
{
    char _unk0x00[0xC0];
    unsigned char n08;                      // 0xC0
};
struct Object_141131960
{
    char _unk0x00[0xC0];
    unsigned char n08;                      // 0xC0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014109C7F0(void*);   // 0x000000014109C7F0
void* sub_00000001410F1240(void*);   // 0x00000001410F1240
void sub_00000001410F3980(void*, void*);   // 0x00000001410F3980
void* sub_0000000141108FB0(void*, void*);   // 0x0000000141108FB0

// 0x0000000141131960
void sub_0000000141131960(Object_141131960* pArg1, Object_141131960_1* pArg2)
{
    Object_141131960* pLocal1 = pArg1;
    Object_141131960_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_00000001410F3980(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void* pLocal3 = sub_0000000140335550((void*)192, pLocal2);
        void* pLocal4 = sub_00000001410F1240(pLocal1);
        sub_0000000141108FB0(pLocal3, pLocal4);
        pArg2->n08 = 1;
        sub_000000014109C7F0(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void* pLocal5 = sub_0000000140335550((void*)192, pLocal1);
        void* pLocal6 = sub_00000001410F1240(pLocal2);
        sub_0000000141108FB0(pLocal5, pLocal6);
        pArg1->n08 = 1;
        sub_000000014109C7F0(pArg2);
    }
}

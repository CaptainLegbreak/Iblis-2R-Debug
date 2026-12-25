// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141985270;
struct Object_141985270_1;
struct Object_141985270_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_141985270
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001415A5700(void*);   // 0x00000001415A5700
void* sub_0000000141980650(void*);   // 0x0000000141980650
void sub_00000001419807A0(void*, void*);   // 0x00000001419807A0
void* sub_0000000141980B90(void*, void*);   // 0x0000000141980B90

// 0x0000000141985270
void sub_0000000141985270(Object_141985270* pArg1, Object_141985270_1* pArg2)
{
    Object_141985270* pLocal1 = pArg1;
    Object_141985270_1* pLocal2 = pArg2;
    if (pArg1->n50 && pArg2->n50)
    {
        sub_00000001419807A0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n50)
    {
        void* pLocal3 = sub_0000000140335550((void*)80, pLocal2);
        void* pLocal4 = sub_0000000141980650(pLocal1);
        sub_0000000141980B90(pLocal3, pLocal4);
        pArg2->n50 = 1;
        sub_00000001415A5700(pArg1);
        return;
    }
    if (pArg2->n50)
    {
        void* pLocal5 = sub_0000000140335550((void*)80, pLocal1);
        void* pLocal6 = sub_0000000141980650(pLocal2);
        sub_0000000141980B90(pLocal5, pLocal6);
        pArg1->n50 = 1;
        sub_00000001415A5700(pArg2);
    }
}

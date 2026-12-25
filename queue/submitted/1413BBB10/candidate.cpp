// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413BBB10;
struct Object_1413BBB10_1;
struct Object_1413BBB10_1
{
    char _unk0x00[0xD0];
};
struct Object_1413BBB10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_0000000141070CF0(void*, void*, void*, void*);   // 0x0000000141070CF0
void* sub_0000000141071880(void*);   // 0x0000000141071880
void* sub_0000000141073E80(void*, void*, void*, void*);   // 0x0000000141073E80
void* sub_0000000141077080(void*, void*);   // 0x0000000141077080
void sub_00000001410798C0(void*, void*, void*);   // 0x00000001410798C0

// 0x00000001413BBB10
void sub_00000001413BBB10(Object_1413BBB10* pArg1, void* pArg2)
{
    Object_1413BBB10* pLocal1 = pArg1;
    Object_1413BBB10_1** pLocal2 = (Object_1413BBB10_1**)(&pLocal1->n08);
    Object_1413BBB10_1** pLocal3 = (Object_1413BBB10_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000141071880(pArg1);
    void* pLocal6 = sub_0000000141077080(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000141073E80(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_0000000141071880(pArg1);
        sub_00000001410798C0(pLocal7, pLocal6, pArg2);
    }
    sub_0000000141070CF0(pArg1, pLocal6, (void*)nLocal4, pArg2);
}

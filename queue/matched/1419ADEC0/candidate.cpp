// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419ADEC0;
struct Object_1419ADEC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000140883D30(void*);   // 0x0000000140883D30
void* sub_00000001419AF560(void*, void*, void*, void*);   // 0x00000001419AF560
void* sub_00000001419B0BE0(void*, void*);   // 0x00000001419B0BE0
void sub_00000001419B4990(void*);   // 0x00000001419B4990
void sub_00000001419BA9B0(void*, void*);   // 0x00000001419BA9B0

// 0x00000001419ADEC0
void sub_00000001419ADEC0(Object_1419ADEC0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_0000000140883D30(sub_00000001419B0BE0(pArg2, pArg3));
    if (pLocal1)
    {
        sub_00000001419BA9B0(pArg1, pLocal1);
        Object_1419ADEC0* pLocal2 = pArg1;
        Object_1419ADEC0* pLocal3 = pArg1;
        pLocal3->p10 = sub_00000001419AF560(pArg1, pArg2, pArg3, pLocal3->p08);
        pLocal2 = nullptr;
        sub_00000001419B4990(&pLocal2);
    }
}

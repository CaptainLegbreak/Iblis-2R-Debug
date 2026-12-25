// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A6150;
struct Object_1409A6150_1;
struct Object_1409A6150_1
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_1409A6150
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};

void sub_00000001409A80F0(unsigned char, void*, int);   // 0x00000001409A80F0

// 0x00000001409A6150
void sub_00000001409A6150(unsigned char nArg1, Object_1409A6150* pArg2, Object_1409A6150_1* pArg3)
{
    Object_1409A6150* pLocal1 = pArg2;
    Object_1409A6150_1* pLocal2 = pArg3;
    void* pLocal3 = pLocal1 ? pLocal1->p98 : nullptr;
    void* pLocal4 = pLocal2 ? pLocal2->p98 : nullptr;
    if (pLocal3 != pLocal4)
    {
        if (pLocal3)
            sub_00000001409A80F0(nArg1, pLocal3, -1);
        if (pLocal4)
            sub_00000001409A80F0(nArg1, pLocal4, 1);
    }
}

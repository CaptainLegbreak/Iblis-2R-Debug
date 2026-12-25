// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C850;
struct Object_14090C850_1;
struct Object_14090C850_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C850
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_00000001409ACBE0(unsigned char, void*, void*);   // 0x00000001409ACBE0

// 0x000000014090C850
void sub_000000014090C850(unsigned char nArg1, Object_14090C850* pArg2, Object_14090C850_1* pArg3)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    if (pArg2)
    {
        Object_14090C850* pLocal3 = pArg2;
        pLocal1 = pLocal3->p18;
    }
    if (pArg3)
    {
        Object_14090C850_1* pLocal4 = pArg3;
        pLocal2 = pLocal4->p18;
    }
    sub_00000001409ACBE0(nArg1, pLocal1, pLocal2);
}

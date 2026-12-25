// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C5C180;
struct Object_140C5C180
{
    void* _unk0x00[3];
};

void* sub_0000000140C5CD80(void*, void*);   // 0x0000000140C5CD80
void sub_0000000140C5D8F0(void*);   // 0x0000000140C5D8F0
void sub_00000001433D89C0(void*, void*);   // 0x00000001433D89C0

// 0x0000000140C5C180
void* sub_0000000140C5C180(void* pArg1, void* pArg2)
{
    Object_140C5C180 tLocal1;
    sub_0000000140C5CD80(&tLocal1, pArg2);
    sub_00000001433D89C0(pArg1, &tLocal1);
    void* pLocal2 = pArg2;
    sub_0000000140C5D8F0(&tLocal1);
    return pLocal2;
}

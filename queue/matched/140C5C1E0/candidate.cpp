// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C5C1E0;
struct Object_140C5C1E0_1;
struct Object_140C5C1E0_2;
struct Object_140C5C1E0_2
{
    void* _unk0x00[2];
};
struct Object_140C5C1E0_1
{
    char _unk0x00[0x28];
};
struct Object_140C5C1E0
{
    char _unk0x00[0x10];
};

void sub_0000000140C5DD90(void*);   // 0x0000000140C5DD90
void* sub_0000000140C5DE10(void*, void*);   // 0x0000000140C5DE10
void* sub_0000000140C5E340(void*, void*, void*);   // 0x0000000140C5E340

// 0x0000000140C5C1E0
void* sub_0000000140C5C1E0(Object_140C5C1E0_1* pArg1, Object_140C5C1E0_1* pArg2, Object_140C5C1E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Object_140C5C1E0_2 tLocal1;
        sub_0000000140C5DE10(pArg3, sub_0000000140C5E340(&nArg4, &tLocal1, pArg1));
        sub_0000000140C5DD90(&tLocal1);
    }
    return pArg3;
}

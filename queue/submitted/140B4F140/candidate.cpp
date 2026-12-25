// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B4F140;
struct Object_140B4F140_1;
struct Object_140B4F140_2;
struct Object_140B4F140_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x2C];
};
struct Object_140B4F140_1
{
    char _unk0x00[0x90];
    Object_140B4F140* p90;                  // 0x90
};
struct Object_140B4F140
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140B4C780(void*);   // 0x0000000140B4C780
void* sub_0000000140B4C9B0(void*);   // 0x0000000140B4C9B0
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B4F140
void sub_0000000140B4F140(Object_140B4F140_1* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p90->n20;
    Object_140B4F140_2* pLocal2 = (Object_140B4F140_2*)sub_0000000140B4C780(pLocal1);
    for (Object_140B4F140_2* pLocal3 = (Object_140B4F140_2*)sub_0000000140B4C9B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140B4F140_2* pLocal4 = pLocal2;
        if (pLocal4->n18 & 4 && !(pLocal4->n18 & 0x1C000))
            sub_0000000140B815D0(pArg2, pLocal4->n08, pLocal4->n0C, (void*)8, 0);
    }
}

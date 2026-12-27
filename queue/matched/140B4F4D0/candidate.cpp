// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLevelStrc;
struct Object_140B4E100_2;
struct Object_140B4F4D0;
struct Object_140B4F4D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x20];
    Object_140B4F4D0* p90;                  // 0x90
};
struct Object_140B4E100_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x38];
};

void* begin(void*);   // 0x0000000140B4C780
void* end(void*);   // 0x0000000140B4C9B0
void sub_0000000140B4E100(D2DrlgLevelStrc*, Object_140B4E100_2*, int, int);   // 0x0000000140B4E100
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B4F4D0
void sub_0000000140B4F4D0(D2DrlgLevelStrc* pArg1)
{
    void* pLocal1 = &pArg1->p90->n20;
    Object_140B4E100_2* pLocal2 = (Object_140B4E100_2*)begin(pLocal1);
    for (Object_140B4E100_2* pLocal3 = (Object_140B4E100_2*)end(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140B4E100_2* pLocal4 = pLocal2;
        int nLocal5 = pLocal4->n08 + pArg1->n68;
        int nLocal6 = pLocal4->n0C + pArg1->n6C;
        sub_0000000140B4E100(pArg1, pLocal4, nLocal5, nLocal6);
    }
}

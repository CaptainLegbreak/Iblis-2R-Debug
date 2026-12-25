// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B5BFC0;
struct Object_140B5BFC0_1;
struct Object_140B5BFC0_1
{
    char _unk0x00[0x50];
    Object_140B5BFC0_1* p50;                // 0x50
};
struct Object_140B5BFC0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B5BFC0_1* p10;                // 0x10
    char _unk0x18[0x1CC];
    unsigned char n1E4;                     // 0x1E4
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100

// 0x0000000140B5BFC0
void* sub_0000000140B5BFC0(Object_140B5BFC0* pArg1)
{
    int nLocal1 = sub_0000000140491100(&pArg1->n1E4, pArg1->n08);
    Object_140B5BFC0_1* pLocal2 = pArg1->p10;
    while (nLocal1-- != 0)
    {
        pLocal2 = pLocal2->p50;
    }
    return pLocal2;
}

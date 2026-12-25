// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141839730;
struct Object_141839730_1;
struct Object_141839730_2;
struct Object_141839730_3;
struct Object_141839730_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_141839730_3
{
    char _unk0x00[0x14];
    Object_141839730_2 at14[1];             // 0x14
};
struct Object_141839730_1
{
    char _unk0x00[0x6B8];
    unsigned char n6B8;                     // 0x6B8
};
struct Object_141839730
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void sub_00000001418110A0(void*, int);   // 0x00000001418110A0
void* sub_000000014182F690(void*, int);   // 0x000000014182F690

// 0x0000000141839730
void sub_0000000141839730(Object_141839730* pArg1, Object_141839730_1* pArg2)
{
    int nLocal1 = pArg1->n30;
    while (nLocal1 != -1)
    {
        int nLocal2 = nLocal1 >> 1;
        void* pLocal3 = &pArg2->n6B8;
        Object_141839730_2* pLocal4 = &((Object_141839730_3*)sub_000000014182F690(pLocal3, nLocal2))->at14[nLocal1 & 1];
        int nLocal5 = pLocal4->n08;
        sub_00000001418110A0(pArg2, nLocal2);
        nLocal1 = nLocal5;
    }
}

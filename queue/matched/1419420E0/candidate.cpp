// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419420E0;
struct Object_1419420E0_1;
struct Object_1419420E0_2;
struct Object_1419420E0_3;
struct Object_1419420E0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
};
struct Object_1419420E0_2
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};
#pragma pack(push, 1)
struct Object_1419420E0_1
{
    char _unk0x00[0x14];
    Object_1419420E0_3 at14[1];             // 0x14
    char _unk0x44[0xB2];
    short nF6;                              // 0xF6
};
#pragma pack(pop)
struct Object_1419420E0
{
    char _unk0x00[0x140];
};

void sub_0000000141942650(void*, void*, void*, void*, void*);   // 0x0000000141942650
void* sub_0000000141945FE0(void*);   // 0x0000000141945FE0

// 0x00000001419420E0
void sub_00000001419420E0(Object_1419420E0_1* pArg1, void* pArg2, Object_1419420E0_2* pArg3, void* pArg4)
{
    Object_1419420E0 tLocal1;
    sub_0000000141945FE0(&tLocal1);
    sub_0000000141942650(&tLocal1, pArg1, pArg2, pArg3, pArg4);
    for (int nLocal2 = 0; nLocal2 < pArg1->nF6; ++nLocal2)
    {
        pArg1->at14[nLocal2].n00 = pArg3->n7C;
    }
}

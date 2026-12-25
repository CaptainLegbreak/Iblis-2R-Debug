// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB7700;
struct Object_140FB7700_1;
struct Object_140FB7700_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
};
struct Object_140FB7700
{
    char _unk0x00[0x2B4];
    int n2B4;                               // 0x2B4
    char _unk0x2B8[0x23F0];
    Object_140FB7700_1* p26A8;              // 0x26A8
};

void sub_0000000140728670(void*, void*);   // 0x0000000140728670
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140FB7700
void sub_0000000140FB7700(Object_140FB7700* pArg1, void* pArg2)
{
    if (pArg1->p26A8)
    {
        void* pLocal1 = &pArg1->p26A8[pArg1->n2B4].nA0;
        sub_0000000140728670(pLocal1, pArg2);
    }
}

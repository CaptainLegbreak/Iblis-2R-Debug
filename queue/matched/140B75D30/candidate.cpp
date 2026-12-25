// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B75D30;
struct Object_140B75D30_1;
struct Object_140B75D30_2;
struct Object_140B75D30_3;
struct Object_140B75D30_3
{
    char _unk0x00[0x28];
};
struct Object_140B75D30_2
{
    char _unk0x00[0x28];
};
struct Object_140B75D30_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140B75D30
{
    char _unk0x00[0x158];
    Object_140B75D30_1* p158;               // 0x158
    Object_140B75D30_3 at160[1];            // 0x160
    char _unk0x188[0x78];
    Object_140B75D30_2 at200[1];            // 0x200
    char _unk0x228[0x78];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                     // 0x2C8
};

void sub_0000000140B3F080(void*);   // 0x0000000140B3F080
void Clear(void*);   // 0x0000000140B836D0

// 0x0000000140B75D30
void sub_0000000140B75D30(Object_140B75D30* pArg1)
{
    if (pArg1->p158)
    {
        int nLocal1 = 0;
        nLocal1 = 0;
        for (; nLocal1 < pArg1->p158->n1C; ++nLocal1)
        {
            Clear(&pArg1->at200[nLocal1]);
            Clear(&pArg1->at160[nLocal1]);
        }
        Clear(&pArg1->n2A0);
        Clear(&pArg1->n2C8);
        sub_0000000140B3F080(&pArg1->p158);
    }
}

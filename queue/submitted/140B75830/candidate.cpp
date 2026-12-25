// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B75830;
struct Object_140B75830_1;
struct Object_140B75830_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x2AC];
};
struct Object_140B75830
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    unsigned int n64;                       // 0x64
};

void* sub_00000001409AFD00(unsigned char, int);   // 0x00000001409AFD00
void sub_0000000140B75A80(unsigned char, void*);   // 0x0000000140B75A80
void sub_0000000140B77B90(unsigned char, void*, void*);   // 0x0000000140B77B90
void sub_0000000140B77F10(unsigned char, void*, void*);   // 0x0000000140B77F10

// 0x0000000140B75830
void sub_0000000140B75830(unsigned char nArg1, Object_140B75830* pArg2)
{
    if (pArg2->n5C == -1)
        return;
    Object_140B75830_1* pLocal1 = (Object_140B75830_1*)sub_00000001409AFD00(nArg1, pArg2->n5C);
    unsigned int nLocal2 = pArg2->n64;
    for (int nLocal3 = 0; nLocal2 != 0; ++nLocal3)
    {
        if (nLocal2 & 1)
        {
            sub_0000000140B75A80(nArg1, pLocal1);
            if (pLocal1->n40 != 0)
                sub_0000000140B77B90(nArg1, pArg2, pLocal1);
            else
                sub_0000000140B77F10(nArg1, pArg2, pLocal1);
        }
        nLocal2 >>= 1;
        ++pLocal1;
    }
}

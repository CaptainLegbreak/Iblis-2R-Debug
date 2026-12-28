// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143828630;
struct Object_143828630_1;
struct Object_143828630_1
{
    char _unk0x00[0x10C];
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x113];
    int n220;                               // 0x220
};
struct Object_143828630
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};

void CopySignature(void*, void*);   // 0x0000000143828500
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001438291C0(void*, void*, void*);   // 0x00000001438291C0

// 0x0000000143828630
unsigned char sub_0000000143828630(Object_143828630* pArg1, Object_143828630_1* pArg2)
{
    Object_143828630* pLocal1 = pArg1;
    sub_00000001438291C0(&pArg2->n10C, &pLocal1->n10, (void*)-1);
    pArg2->n220 = pLocal1->n0C;
    CopySignature(pLocal1, pArg2);
    return 1;
}

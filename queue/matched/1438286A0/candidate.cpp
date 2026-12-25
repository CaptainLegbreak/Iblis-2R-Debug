// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438286A0;
struct Object_1438286A0_1;
struct Object_1438286A0_1
{
    char _unk0x00[0x10C];
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x113];
    int n220;                               // 0x220
};
struct Object_1438286A0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};

void* sub_0000000143828580(void*, void*);   // 0x0000000143828580
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001438291C0(void*, void*, void*);   // 0x00000001438291C0

// 0x00000001438286A0
unsigned char sub_00000001438286A0(Object_1438286A0* pArg1, Object_1438286A0_1* pArg2)
{
    Object_1438286A0* pLocal1 = pArg1;
    sub_00000001438291C0(&pArg2->n10C, &pLocal1->n18, (void*)-1);
    pArg2->n220 = pLocal1->n14;
    sub_0000000143828580(pLocal1, pArg2);
    return 1;
}

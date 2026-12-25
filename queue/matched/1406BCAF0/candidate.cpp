// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406BCAF0;
struct Object_1406BCAF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    char _unk0x8C[0xDC];
    unsigned char n168;                     // 0x168
    unsigned char n169;                     // 0x169
    char _unk0x16A[0x6];
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
};

extern char g_0000000145C73450[];   // 0x0000000145C73450
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406BCAF0
void* sub_00000001406BCAF0(Object_1406BCAF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C73450;
    pArg1->n168 = 1;
    pArg1->n169 = 1;
    pArg1->p170 = nullptr;
    pArg1->n178 = 0;
    sub_0000000140385CB0(&pArg1->n180);
    pArg1->n88 = 0x77359400;
    return pArg1;
}

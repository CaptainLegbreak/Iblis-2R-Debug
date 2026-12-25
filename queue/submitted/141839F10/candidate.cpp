// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141839F10;
struct Object_141839F10_1;
struct Object_141839F10_1
{
    char _unk0x00[0x520];
    unsigned char n520;                     // 0x520
};
struct Object_141839F10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x6F];
    float f70;                              // 0x70
    char _unk0x74[0x14];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

int sub_00000001418AFD40(void*, void*, int, float, int);   // 0x00000001418AFD40
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001418AFE20(void*, int);   // 0x00000001418AFE20

// 0x0000000141839F10
void sub_0000000141839F10(Object_141839F10* pArg1, Object_141839F10_1* pArg2, int nArg3)
{
    if (pArg1->n8C != -1)
    {
        void* pLocal1 = &pArg2->n520;
        sub_00000001418AFE20(pLocal1, pArg1->n8C);
        void* pLocal2 = &pArg2->n520;
        pArg1->n8C = sub_00000001418AFD40(pLocal2, &pArg1->n00, pArg1->n88, pArg1->f70, nArg3);
    }
}

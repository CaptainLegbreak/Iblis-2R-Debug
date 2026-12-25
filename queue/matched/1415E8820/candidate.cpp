// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E8820;
struct Object_1415E8820
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                      // 0xF0
};

void* sub_00000001415E87D0(void*, int);   // 0x00000001415E87D0

// 0x00000001415E8820
void* sub_00000001415E8820(Object_1415E8820* pArg1)
{
    Object_1415E8820* pLocal1 = pArg1;
    sub_00000001415E87D0(pLocal1, 0);
    void* pLocal2 = &pArg1->n30;
    sub_00000001415E87D0(pLocal2, 1);
    void* pLocal3 = &pArg1->n60;
    sub_00000001415E87D0(pLocal3, 2);
    void* pLocal4 = &pArg1->n90;
    sub_00000001415E87D0(pLocal4, 3);
    void* pLocal5 = &pArg1->nC0;
    sub_00000001415E87D0(pLocal5, 4);
    void* pLocal6 = &pArg1->nF0;
    sub_00000001415E87D0(pLocal6, 5);
    return pArg1;
}

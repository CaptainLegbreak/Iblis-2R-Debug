// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435A7EB0;
struct Object_1435A7EB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    unsigned char n1F;                      // 0x1F
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1];
    short n22;                              // 0x22
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};

extern char g_0000000148227788[];   // 0x0000000148227788
void* sub_0000000142A212E0(void*);   // 0x0000000142A212E0
void* sub_00000001435A7E80(void*);   // 0x00000001435A7E80

// 0x00000001435A7EB0
void* sub_00000001435A7EB0(Object_1435A7EB0* pArg1)
{
    sub_0000000142A212E0(pArg1);
    pArg1->p00 = g_0000000148227788;
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n1D = 0;
    pArg1->n1E = 0;
    pArg1->n1F = 0;
    pArg1->n20 = 0;
    pArg1->n22 = 0;
    pArg1->n24 = 0;
    sub_00000001435A7E80(&pArg1->n28);
    sub_00000001435A7E80(&pArg1->n30);
    sub_00000001435A7E80(&pArg1->n38);
    sub_00000001435A7E80(&pArg1->n40);
    return pArg1;
}

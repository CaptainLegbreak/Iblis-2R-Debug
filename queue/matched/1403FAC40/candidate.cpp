// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403FAC40;
struct Object_1403FAC40_1;
struct Object_1403FAC40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};
struct Object_1403FAC40
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403FB9B0(void*, void*);   // 0x00000001403FB9B0
void* sub_00000001403FBEE0(void*, void*);   // 0x00000001403FBEE0

// 0x00000001403FAC40
void* sub_00000001403FAC40(Object_1403FAC40* pArg1, Object_1403FAC40_1* pArg2)
{
    Object_1403FAC40* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n29 = pArg2->n29;
    pArg1->n2A = pArg2->n2A;
    void* pLocal2 = &pArg1->n30;
    sub_00000001403FB9B0(pLocal2, &pArg2->n30);
    pArg1->n60 = pArg2->n60;
    pArg1->n64 = pArg2->n64;
    pArg1->p68 = pArg2->p68;
    void* pLocal3 = &pArg1->n70;
    sub_00000001403FBEE0(pLocal3, &pArg2->n70);
    return pArg1;
}

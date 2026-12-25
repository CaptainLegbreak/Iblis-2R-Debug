// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449CF240;
struct Object_1449CF240
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3F];
    unsigned char n88;                      // 0x88
};

void* sub_00000001449CF200(void*);   // 0x00000001449CF200

// 0x00000001449CF240
void* sub_00000001449CF240(Object_1449CF240* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n02 = 0;
    sub_00000001449CF200(&pArg1->n08);
    sub_00000001449CF200(&pArg1->n48);
    sub_00000001449CF200(&pArg1->n88);
    return pArg1;
}

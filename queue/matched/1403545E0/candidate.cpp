// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403545E0;
struct Object_1403545E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    int n40;                                // 0x40
};

void* sub_0000000143BDCB80(void*);   // 0x0000000143BDCB80

// 0x00000001403545E0
void* sub_00000001403545E0(Object_1403545E0* pArg1)
{
    sub_0000000143BDCB80(&pArg1->n00);
    pArg1->n40 = 0;
    return pArg1;
}

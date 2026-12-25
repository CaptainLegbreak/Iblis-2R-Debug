// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403544A0;
struct Object_1403544A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    int n30;                                // 0x30
};

void* sub_0000000143BD9340(void*);   // 0x0000000143BD9340

// 0x00000001403544A0
void* sub_00000001403544A0(Object_1403544A0* pArg1)
{
    sub_0000000143BD9340(&pArg1->n00);
    pArg1->n30 = 0;
    return pArg1;
}

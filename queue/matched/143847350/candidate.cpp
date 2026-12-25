// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143847350;
struct Object_143847350
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143848400(void*);   // 0x0000000143848400
void* sub_0000000143850A40(void*);   // 0x0000000143850A40

// 0x0000000143847350
void* sub_0000000143847350(Object_143847350* pArg1)
{
    sub_0000000143848400(&pArg1->n00);
    sub_0000000143848400(&pArg1->n08);
    sub_0000000143850A40(pArg1);
    return pArg1;
}
